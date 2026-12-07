/*
 * XREFs of RtlDetectProcessorFeatures
 * Callers:
 *     KiSetProcessorSignature
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 *     RtlGetProcessorSignature
 *     RtlpGetSpecificProcessorFlags
 */

__int64 __fastcall RtlDetectProcessorFeatures(int a1, __int64 *a2, __int64 *a3, _DWORD *a4)
{
  int ProcessorSignature; // edi
  unsigned int v10; // r10d
  __int64 v16; // r9
  __int64 v17; // r13
  __int64 v18; // r12
  int v19; // r15d
  int v20; // ebx
  __int64 v21; // r8
  unsigned int v22; // ecx
  __int64 v23; // rsi
  unsigned int v24; // eax
  unsigned int v25; // eax
  int v31; // edx
  int v32; // ebx
  int v33; // ecx
  int v34; // edx
  __int64 v35; // r15
  unsigned __int8 v36; // r11
  unsigned int *v37; // rsi
  unsigned int v38; // edx
  unsigned int v39; // ecx
  __int64 v40; // rdx
  unsigned __int64 v41; // rdx
  __int64 v42; // rbx
  __int64 v43; // r8
  ULONG_PTR v44; // rcx
  unsigned int v45; // eax
  unsigned int v46; // eax
  bool v47; // zf
  BOOL v48; // ecx
  int v49; // eax
  int v50; // edx
  int v51; // edx
  int v52; // eax
  int v53; // ecx
  int v54; // edx
  __int64 result; // rax
  _DWORD *v56; // rsi
  int v57; // [rsp+30h] [rbp-108h]
  unsigned int v58; // [rsp+34h] [rbp-104h]
  BOOL v59; // [rsp+38h] [rbp-100h] BYREF
  int v60; // [rsp+3Ch] [rbp-FCh]
  __int128 v61; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v62; // [rsp+50h] [rbp-E8h] BYREF
  int v63; // [rsp+58h] [rbp-E0h]
  unsigned int *v64; // [rsp+60h] [rbp-D8h]
  unsigned int v65; // [rsp+68h] [rbp-D0h]
  int v66; // [rsp+6Ch] [rbp-CCh]
  int v67; // [rsp+70h] [rbp-C8h]
  __int64 v68; // [rsp+78h] [rbp-C0h]
  __int64 v69; // [rsp+80h] [rbp-B8h]
  unsigned __int64 v70; // [rsp+88h] [rbp-B0h]
  __int64 *v71; // [rsp+90h] [rbp-A8h]
  __int64 *v72; // [rsp+98h] [rbp-A0h]
  _DWORD *v73; // [rsp+A0h] [rbp-98h]
  __int64 *v74; // [rsp+A8h] [rbp-90h]
  __int64 *v75; // [rsp+B0h] [rbp-88h]
  _DWORD *v76; // [rsp+B8h] [rbp-80h]
  __int128 v77; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v78; // [rsp+D0h] [rbp-68h]
  __int128 v79; // [rsp+E0h] [rbp-58h]

  v73 = a4;
  v72 = a3;
  v71 = a2;
  v63 = a1;
  v67 = a1;
  v74 = a2;
  v75 = a3;
  v76 = a4;
  v79 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v59 = 0;
  LODWORD(v61) = a1;
  ProcessorSignature = RtlGetProcessorSignature((char *)&v61 + 4, (int *)&v61 + 2, (int *)&v61 + 3, &v62);
  v66 = ProcessorSignature;
  HIDWORD(v62) = ProcessorSignature;
  _RAX = 0x80000000LL;
  __asm { cpuid }
  v10 = _RAX;
  LODWORD(v64) = _RAX;
  _RAX = 0LL;
  __asm { cpuid }
  v16 = (unsigned int)_RAX;
  v65 = _RAX;
  *(_QWORD *)&v79 = __PAIR64__(_RBX, _RAX);
  *((_QWORD *)&v79 + 1) = __PAIR64__(_RDX, _RCX);
  v17 = 0LL;
  v68 = 0LL;
  v18 = 0LL;
  v69 = 0LL;
  v19 = 0;
  v20 = 0;
  v57 = 0;
  v21 = 0LL;
  v22 = BYTE4(v61);
  v58 = BYTE4(v61);
  while ( 1 )
  {
    v60 = v21;
    if ( (unsigned int)v21 >= 0x3C )
    {
      break;
    }
    v23 = 5 * v21;
    v24 = dword_1400087E0[10 * v21];
    if ( (v24 & 2) == 0 )
    {
      v25 = HIBYTE(v24);
      if ( !v25 || _bittest((const int *)&v25, v22) )
      {
        _RAX = (unsigned int)KiCpuFeatureTable[10 * v21];
        if ( (_DWORD)_RAX != v19 || dword_1400087D4[10 * v21] != v20 )
        {
          v19 = KiCpuFeatureTable[10 * v21];
          v57 = dword_1400087D4[10 * v21];
          if ( ((unsigned int)_RAX < 0x80000000 || (unsigned int)_RAX > v10) && (unsigned int)_RAX > (unsigned int)v16 )
          {
            v79 = 0LL;
          }
          else
          {
            __asm { cpuid }
            *(_QWORD *)&v79 = __PAIR64__(_RBX, _RAX);
            *((_QWORD *)&v79 + 1) = __PAIR64__(_RDX, _RCX);
          }
        }
        v31 = 0;
        v59 = 0;
        if ( (*((_DWORD *)&v79 + dword_1400087DC[10 * v21]) & dword_1400087D8[10 * v21]) != 0
          || (v32 = dword_1400087E0[10 * v21], (v32 & 8) != 0)
          && (v17 & qword_1400087E8[5 * v21]) == qword_1400087E8[5 * v21]
          || (v32 & 0x10) != 0 && (v18 & qword_1400087E8[5 * v21]) == qword_1400087E8[5 * v21] )
        {
          v31 = 1;
          v59 = 1;
        }
        if ( qword_1400087F0[5 * v21] )
        {
          v77 = v61;
          v78 = v62;
          guard_dispatch_icall_no_overrides((__int64)&v77, &v59, v21, v16);
          v31 = v59;
          LODWORD(v21) = v60;
          v16 = v65;
          v10 = (unsigned int)v64;
        }
        v33 = dword_1400087E0[2 * v23];
        if ( !v31 )
        {
          if ( (v33 & 1) != 0 )
          {
            KeBugCheckEx(
              0x5Du,
              0xFFFFFFFFuLL,
              (unsigned int)KiCpuFeatureTable[2 * v23],
              (unsigned int)dword_1400087D8[2 * v23],
              dword_1400087DC[2 * v23]);
          }
          if ( (v33 & 4) != 0 && (_DWORD)v61 )
          {
            if ( (v33 & 8) != 0 )
            {
              LOBYTE(v31) = (RtlpBspFeatureBits & qword_1400087E8[v23]) == qword_1400087E8[v23];
            }
            else if ( (v33 & 0x10) != 0 && (RtlpBspFeatureBits2 & qword_1400087E8[v23]) == qword_1400087E8[v23] )
            {
LABEL_30:
              KeBugCheckEx(
                0x5Du,
                0xFFFFFFFEuLL,
                (unsigned int)KiCpuFeatureTable[2 * v23],
                (unsigned int)dword_1400087D8[2 * v23],
                dword_1400087DC[2 * v23]);
            }
            if ( v31 )
            {
              goto LABEL_30;
            }
          }
          goto LABEL_42;
        }
        if ( (v33 & 8) != 0 )
        {
          v17 |= qword_1400087E8[v23];
          v68 = v17;
        }
        else if ( (v33 & 0x10) != 0 )
        {
          v18 |= qword_1400087E8[v23];
          v69 = v18;
        }
        if ( (v33 & 0x24) == 4 && (_DWORD)v61 )
        {
          v34 = 0;
          if ( (v33 & 8) != 0 )
          {
            LOBYTE(v34) = (RtlpBspFeatureBits & qword_1400087E8[v23]) == qword_1400087E8[v23];
LABEL_41:
            if ( !v34 )
            {
              KeBugCheckEx(
                0x5Du,
                0xFFFFFFFDuLL,
                (unsigned int)KiCpuFeatureTable[2 * v23],
                (unsigned int)dword_1400087D8[2 * v23],
                dword_1400087DC[2 * v23]);
            }
          }
          else if ( (v33 & 0x10) == 0 || (RtlpBspFeatureBits2 & qword_1400087E8[v23]) != qword_1400087E8[v23] )
          {
            goto LABEL_41;
          }
        }
LABEL_42:
        v20 = v57;
        v22 = v58;
      }
    }
    v21 = (unsigned int)(v21 + 1);
  }
  v35 = 0LL;
  v36 = BYTE4(v61);
  while ( 1 )
  {
    v60 = v35;
    if ( (unsigned int)v35 >= 2 )
    {
      break;
    }
    v37 = (unsigned int *)(0x140000000LL + 24 * v35 + 47032);
    v64 = v37;
    v38 = *(_DWORD *)(0x140000004LL + 24 * v35 + 47032);
    if ( (v38 & 2) == 0 )
    {
      if ( !HIBYTE(v38) || (v39 = HIBYTE(v38), _bittest((const int *)&v39, v36)) )
      {
        if ( (v38 & 8) != 0 )
        {
          v40 = v17;
        }
        else
        {
          if ( (v38 & 0x10) == 0 )
          {
            goto LABEL_88;
          }
          v40 = v18;
        }
        if ( (v40 & *(_QWORD *)(0x140000010LL + 24 * v35 + 47032)) == *(_QWORD *)(0x140000010LL + 24 * v35 + 47032) )
        {
          v41 = __readmsr(*v37);
          v70 = v41;
          v42 = *(_QWORD *)(0x140000008LL + 24 * v35 + 47032);
          v43 = v36;
          LODWORD(v64) = v36;
          while ( 1 )
          {
            v44 = *(_QWORD *)v42;
            if ( !*(_QWORD *)v42 )
            {
              v36 = BYTE4(v61);
              break;
            }
            v45 = *(_DWORD *)(v42 + 8);
            if ( (v45 & 2) == 0 )
            {
              v46 = HIBYTE(v45);
              if ( !v46 || _bittest((const int *)&v46, v43) )
              {
                v47 = (v44 & v41) == 0;
                v48 = (v44 & v41) != 0;
                v59 = !v47;
                if ( *(_QWORD *)(v42 + 24) )
                {
                  v77 = v61;
                  v78 = v62;
                  guard_dispatch_icall_no_overrides((__int64)&v77, &v59, v43, v16);
                  v48 = v59;
                  v43 = (unsigned int)v64;
                }
                if ( v48 )
                {
                  v51 = *(_DWORD *)(v42 + 8);
                  v52 = v51 & 0x10;
                  v53 = v51 & 8;
                  if ( (v51 & 8) != 0 )
                  {
                    v17 |= *(_QWORD *)(v42 + 16);
                    v68 = v17;
                  }
                  else if ( (v51 & 0x10) != 0 )
                  {
                    v18 |= *(_QWORD *)(v42 + 16);
                    v69 = v18;
                  }
                  if ( (v51 & 4) != 0 && (_DWORD)v61 )
                  {
                    v54 = 0;
                    if ( v53 )
                    {
                      LOBYTE(v54) = (RtlpBspFeatureBits & *(_QWORD *)(v42 + 16)) == *(_QWORD *)(v42 + 16);
                    }
                    else if ( v52 && (RtlpBspFeatureBits2 & *(_QWORD *)(v42 + 16)) == *(_QWORD *)(v42 + 16) )
                    {
                      goto LABEL_84;
                    }
                    if ( !v54 )
                    {
                      KeBugCheckEx(0x5Du, 0xFFFFFFFAuLL, *v37, *(_QWORD *)v42, HIDWORD(*(_QWORD *)v42));
                    }
                  }
                }
                else
                {
                  v49 = *(_DWORD *)(v42 + 8);
                  if ( (v49 & 1) != 0 )
                  {
                    KeBugCheckEx(0x5Du, 0xFFFFFFFCuLL, *v37, *(_QWORD *)v42, HIDWORD(*(_QWORD *)v42));
                  }
                  if ( (v49 & 4) != 0 && (_DWORD)v61 )
                  {
                    v50 = 0;
                    if ( (v49 & 8) != 0 )
                    {
                      LOBYTE(v50) = (RtlpBspFeatureBits & *(_QWORD *)(v42 + 16)) == *(_QWORD *)(v42 + 16);
                    }
                    else if ( (v49 & 0x10) != 0
                           && (RtlpBspFeatureBits2 & *(_QWORD *)(v42 + 16)) == *(_QWORD *)(v42 + 16) )
                    {
LABEL_72:
                      KeBugCheckEx(0x5Du, 0xFFFFFFFBuLL, *v37, *(_QWORD *)v42, HIDWORD(*(_QWORD *)v42));
                    }
                    if ( v50 )
                    {
                      goto LABEL_72;
                    }
                  }
                }
              }
            }
LABEL_84:
            v42 += 32LL;
            v41 = v70;
          }
        }
      }
    }
LABEL_88:
    v35 = (unsigned int)(v35 + 1);
  }
  *v71 = v17;
  result = (__int64)v72;
  *v72 = v18;
  v56 = v73;
  if ( v73 )
  {
    result = RtlpGetSpecificProcessorFlags(v36, ProcessorSignature);
    *v56 = result;
  }
  if ( !v63 )
  {
    RtlpBspFeatureBits = v17;
    RtlpBspFeatureBits2 = v18;
  }
  return result;
}
