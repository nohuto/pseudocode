/*
 * XREFs of AccFieldUnit
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     AcquireGL
 *     ConPrintf
 *     GetObjectTypeName
 *     HeapAlloc
 *     HeapFree
 *     LogError
 *     memmove
 *     memset
 *     PrintDebugMessage
 *     PrintObject
 *     RawFieldAccess
 *     SupportsOnlyRawAccess
 */

__int64 __fastcall AccFieldUnit(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v3; // r14d
  __int64 v4; // rdi
  _DWORD *v6; // rsi
  int v7; // edx
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // r14
  __int64 v11; // r13
  unsigned int v12; // ecx
  __int64 v13; // r13
  BOOL v14; // ecx
  int v15; // eax
  unsigned int v16; // r12d
  int v17; // eax
  SIZE_T v18; // r8
  _QWORD *v19; // rax
  _QWORD *v20; // r9
  unsigned int v21; // r8d
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // eax
  _QWORD *v25; // rcx
  __int64 v26; // rdi
  SIZE_T v27; // r8
  __int64 v28; // rsi
  _DWORD *v29; // rbx
  _QWORD *v30; // rax
  _QWORD *v31; // r9
  unsigned int v32; // r13d
  unsigned int v33; // r12d
  unsigned int v34; // r8d
  int v35; // ecx
  int v36; // eax
  __int64 v37; // rax
  SIZE_T v38; // r8
  void *v39; // rax
  int v40; // eax
  unsigned int v41; // esi
  int v42; // r12d
  __int64 v43; // rax
  _QWORD *v44; // rax
  __int64 v45; // r8
  __int16 v46; // ax
  _QWORD *v47; // r9
  char v48; // cl
  char v49; // cl
  unsigned int v50; // ecx
  __int64 ObjectTypeName; // rdx
  _DWORD *v52; // [rsp+30h] [rbp-48h]
  __int64 v53; // [rsp+88h] [rbp+10h]
  __int64 v54; // [rsp+88h] [rbp+10h]
  __int64 v55; // [rsp+88h] [rbp+10h]
  unsigned int v56; // [rsp+90h] [rbp+18h] BYREF
  __int64 v57; // [rsp+98h] [rbp+20h]

  v3 = (unsigned int)a3;
  v4 = a2;
  if ( (_DWORD)a3 )
  {
    goto LABEL_31;
  }
  v6 = *(_DWORD **)(*(_QWORD *)(a2 + 32) + 32LL);
  if ( (*(_DWORD *)(a2 + 16) & 0xF) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 0xF) != 1 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0xF) == 2 )
      {
        goto LABEL_9;
      }
      if ( (*(_DWORD *)(a2 + 16) & 0xF) == 3 )
      {
        goto LABEL_31;
      }
      return 0LL;
    }
  }
  else
  {
    ++*(_DWORD *)(a2 + 16);
    if ( *(_WORD *)(*(_QWORD *)v6 + 66LL) == 130 )
    {
      v26 = *(_QWORD *)(*(_QWORD *)v6 + 96LL);
      v27 = 128LL;
      v28 = *(_QWORD *)(v26 + 8);
      v29 = *(_DWORD **)(v28 + 96);
      if ( v29[7] )
      {
        v27 = (unsigned int)(v29[9] + 128);
      }
      v30 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, v27);
      v31 = v30;
      if ( v30 )
      {
        v32 = 0;
        v30[1] = *(_QWORD *)(a1 + 416);
        v33 = 8;
        *(_QWORD *)(a1 + 416) = v30;
        *(_DWORD *)v30 = 1330004801;
        v34 = 8;
        v30[3] = WriteFieldObj;
        v30[4] = v28 + 64;
        v30[5] = v26 + 16;
        v30[6] = v26 + 24;
        v35 = v29[5] & 0xF;
        v36 = 1;
        if ( (unsigned int)(v35 - 1) <= 3 )
        {
          v48 = v35 - 1;
          v36 = 1 << v48;
          v34 = 8 << v48;
          v33 = 8 << v48;
        }
        *((_DWORD *)v31 + 14) = v36;
        *((_DWORD *)v31 + 15) = (v34 + v29[3] + v29[4] - 1) / v34;
        v37 = 0LL;
        if ( v33 < 0x40 )
        {
          v37 = 1LL << v33;
        }
        v31[8] = v37 - 1;
        *((_DWORD *)v31 + 18) = v33 - v29[3];
        *((_DWORD *)v31 + 19) = v29[3];
        memmove(v31 + 12, v29 + 2, (unsigned int)(v29[9] + 32));
      }
      else
      {
        LogError(-1072431102);
        AcpiDiagTraceAmlError(a1, -1072431102);
        PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
        return (unsigned int)-1072431102;
      }
      return v32;
    }
  }
  ++*(_DWORD *)(a2 + 16);
  v7 = v6[5];
  if ( v7 >= 0 && (v7 & 0x10) == 0 )
  {
    v45 = *(_QWORD *)v6;
    v46 = *(_WORD *)(*(_QWORD *)v6 + 66LL);
    if ( v46 == 130 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 96) + 8LL) + 96LL) + 20LL) & 0x10) == 0 )
      {
        goto LABEL_9;
      }
    }
    else if ( v46 != 132
           || (v47 = *(_QWORD **)(v45 + 96), (*(_DWORD *)(*(_QWORD *)(*v47 + 96LL) + 20LL) & 0x10) == 0)
           && (*(_DWORD *)(*(_QWORD *)(v47[1] + 96LL) + 20LL) & 0x10) == 0 )
    {
LABEL_9:
      v9 = ++*(_DWORD *)(v4 + 16);
      if ( (int)v6[5] < 0 )
      {
        v9 |= 0x20000u;
        *(_DWORD *)(v4 + 16) = v9;
      }
      v10 = *(_QWORD *)(v4 + 40);
      v11 = *(_QWORD *)(v4 + 32);
      v52 = v6 + 2;
      v12 = v6[5] & 0xF;
      v53 = v10;
      v57 = v11;
      if ( (v9 & 0x10000) != 0 )
      {
        if ( v12 <= 4 )
        {
          v13 = 0LL;
          v56 = 0;
          v14 = 0;
          if ( ghGetAcpiTableVersion )
          {
            ghGetAcpiTableVersion(1413763908LL, &v56);
            v14 = v56 >= 2;
          }
          v15 = *(unsigned __int16 *)(v10 + 2);
          v16 = 8;
          if ( (_WORD)v15 )
          {
            if ( v15 == 1 )
            {
              v56 = 8;
              v54 = v10 + 16;
LABEL_20:
              if ( SupportsOnlyRawAccess(v57) )
              {
                v3 = RawFieldAccess(a1, 0, v57, v10);
                goto LABEL_29;
              }
              v18 = 128LL;
              if ( v6[7] )
              {
                v18 = (unsigned int)(v6[9] + 128);
              }
              v19 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, v18);
              v20 = v19;
              if ( v19 )
              {
                v3 = 0;
                v19[1] = *(_QWORD *)(a1 + 416);
                v21 = 8;
                v22 = v56;
                *(_QWORD *)(a1 + 416) = v19;
                *(_DWORD *)v19 = 1330004801;
                v19[3] = ReadFieldObj;
                v19[4] = v57;
                v19[5] = v54;
                v19[6] = v54 + v22;
                v23 = v6[5] & 0xF;
                v24 = 1;
                if ( (unsigned int)(v23 - 1) <= 3 )
                {
                  v49 = v23 - 1;
                  v24 = 1 << v49;
                  v21 = 8 << v49;
                  v16 = 8 << v49;
                }
                *((_DWORD *)v20 + 14) = v24;
                *((_DWORD *)v20 + 15) = (v21 + v6[3] + v6[4] - 1) / v21;
                if ( v16 < 0x40 )
                {
                  v13 = 1LL << v16;
                }
                v20[8] = v13 - 1;
                *((_DWORD *)v20 + 18) = v16 - v6[3];
                *((_DWORD *)v20 + 19) = v6[3];
                memmove(v20 + 12, v6 + 2, (unsigned int)(v6[9] + 32));
LABEL_29:
                if ( v3 == 32772 || v4 != *(_QWORD *)(a1 + 416) )
                {
                  return v3;
                }
LABEL_31:
                if ( (*(_DWORD *)(v4 + 16) & 0x20000) != 0 && ghGlobalLock )
                {
                  ghGlobalLock(5LL, 1LL, qword_14008BAE0, 0LL, a1 + 328);
                }
                if ( (gDebugger & 0xD0) != 0 && (*(_DWORD *)(v4 + 16) & 0x10000) != 0 )
                {
                  ConPrintf("=");
                  PrintObject(*(_QWORD *)(v4 + 40));
                }
                v25 = *(_QWORD **)(a1 + 416);
                *(_QWORD *)(a1 + 416) = v25[1];
                HeapFree(v25, a2, a3);
                return v3;
              }
LABEL_73:
              v3 = -1072431102;
              LogError(-1072431102);
              AcpiDiagTraceAmlError(a1, -1072431102);
              ObjectTypeName = 0LL;
              v50 = 153;
              goto LABEL_71;
            }
            if ( v15 == 2 )
            {
              v54 = *(_QWORD *)(v10 + 32);
              v17 = *(_DWORD *)(v10 + 24) - 1;
              goto LABEL_19;
            }
            if ( v15 != 3 )
            {
              v3 = -1072431095;
              LogError(-1072431095);
              AcpiDiagTraceAmlError(a1, -1072431095);
              ObjectTypeName = GetObjectTypeName(*(unsigned __int16 *)(v53 + 2));
              v50 = 163;
              goto LABEL_71;
            }
          }
          else
          {
            if ( (v6[5] & 0x10000) == 0 && v6[4] <= (unsigned int)(32 * v14 + 32) )
            {
              *(_WORD *)(v10 + 2) = 1;
              v54 = v10 + 16;
              v17 = 4 * v14 + 4;
LABEL_19:
              v56 = v17;
              goto LABEL_20;
            }
            *(_WORD *)(v10 + 2) = 3;
            v38 = (unsigned int)(v6[4] + 7) >> 3;
            *(_DWORD *)(v10 + 24) = v38;
            v39 = HeapAlloc(gpheapGlobal, 0x46554248u, v38);
            *(_QWORD *)(v10 + 32) = v39;
            if ( !v39 )
            {
              v3 = -1073741670;
              LogError(-1073741670);
              AcpiDiagTraceAmlError(a1, -1073741670);
              v50 = 161;
              ObjectTypeName = *(unsigned int *)(v53 + 24);
              goto LABEL_71;
            }
            memset(v39, 0, *(unsigned int *)(v10 + 24));
          }
          v54 = *(_QWORD *)(v10 + 32);
          v17 = *(_DWORD *)(v10 + 24);
          goto LABEL_19;
        }
        if ( *(_WORD *)(v11 + 2) == 5 )
        {
          v3 = RawFieldAccess(a1, 0, v11, v10);
          goto LABEL_29;
        }
        v3 = -1072431087;
        LogError(-1072431087);
        AcpiDiagTraceAmlError(a1, -1072431087);
        v50 = 162;
LABEL_70:
        ObjectTypeName = (unsigned int)v6[5];
LABEL_71:
        PrintDebugMessage(v50, (const void *)ObjectTypeName, 0LL, 0LL, 0LL);
        goto LABEL_29;
      }
      if ( v12 > 4 )
      {
        if ( *(_WORD *)(v11 + 2) != 5 )
        {
          v3 = -1072431087;
          LogError(-1072431087);
          AcpiDiagTraceAmlError(a1, -1072431087);
          v50 = 213;
          goto LABEL_70;
        }
      }
      else
      {
        v40 = *(unsigned __int16 *)(v10 + 2);
        v41 = (unsigned int)(v6[4] + 7) >> 3;
        switch ( v40 )
        {
          case 1:
            v42 = 8;
            v43 = v10 + 16;
            if ( v41 < 8 )
            {
              v42 = v41;
            }
            break;
          case 2:
            v43 = *(_QWORD *)(v10 + 32);
            v42 = *(_DWORD *)(v10 + 24) - 1;
            break;
          case 3:
            v42 = *(_DWORD *)(v10 + 24);
            v43 = *(_QWORD *)(v10 + 32);
            break;
          default:
            v3 = -1072431095;
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            ObjectTypeName = GetObjectTypeName(*(unsigned __int16 *)(v53 + 2));
            v50 = 214;
            goto LABEL_71;
        }
        v55 = v43;
        if ( !SupportsOnlyRawAccess(v11) )
        {
          v44 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x40uLL);
          if ( v44 )
          {
            LODWORD(a2) = (_DWORD)v52;
            v44[1] = *(_QWORD *)(a1 + 416);
            *(_QWORD *)(a1 + 416) = v44;
            v44[3] = WriteFieldLoop;
            *(_DWORD *)v44 = 1279677015;
            v44[4] = v11;
            v44[5] = v52;
            v3 = 0;
            v44[6] = v55;
            *((_DWORD *)v44 + 14) = v42;
            *((_DWORD *)v44 + 15) = v41;
            goto LABEL_29;
          }
          goto LABEL_73;
        }
      }
      v3 = RawFieldAccess(a1, 1u, v11, v10);
      goto LABEL_29;
    }
  }
  v6[5] = v7 | 0x80000000;
  result = AcquireGL(a1);
  if ( !(_DWORD)result )
  {
    goto LABEL_9;
  }
  return result;
}
