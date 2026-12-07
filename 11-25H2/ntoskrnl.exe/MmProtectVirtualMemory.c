/*
 * XREFs of MmProtectVirtualMemory
 * Callers:
 *     KiTpWriteUmMemory
 *     MiAllocateVirtualMemory
 *     NtProtectVirtualMemory
 *     PsDispatchIumService
 * Callees:
 *     MiAllowProtectionChange
 *     MiCheckSecuredVad
 *     MiCommitVadMetadataBits
 *     MiGetVadPageSize
 *     MiIsRangeFullyCommitted
 *     MiMakeProtectionMask
 *     MiObtainReferencedVadEx
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiProtectPrivateMemory
 *     MiSetProtectionOnSection
 *     MiUnlockAndDereferenceVad
 *     MiVadMapsLargeImage
 *     PdcCreateWatchdogAroundClientCall
 *     xHalUnmaskInterrupt
 */

__int64 __fastcall MmProtectVirtualMemory(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        __int64 *a4,
        unsigned int a5,
        _DWORD *a6)
{
  unsigned __int64 v6; // r11
  unsigned int v7; // r10d
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // r15d
  unsigned int v11; // ebx
  unsigned int ProtectionMask; // r13d
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r12
  struct _LIST_ENTRY *v15; // rax
  ULONG_PTR v16; // rdi
  char v17; // r8
  unsigned int v18; // edx
  unsigned __int64 v19; // r10
  int v20; // eax
  int v21; // r15d
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rcx
  int v24; // ecx
  ULONG_PTR v25; // rcx
  __int64 result; // rax
  ULONG_PTR v27; // rcx
  __int64 VadPageSize; // rax
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // r8
  int v32; // edx
  int v33; // eax
  int v34; // ecx
  unsigned __int64 v35; // rcx
  __int16 v36; // ax
  int v37; // edx
  unsigned int v38; // eax
  unsigned __int64 v39; // rsi
  unsigned __int64 v40; // rcx
  unsigned int v41; // [rsp+60h] [rbp-C8h] BYREF
  char v42; // [rsp+64h] [rbp-C4h]
  int v43; // [rsp+68h] [rbp-C0h]
  unsigned int v44; // [rsp+6Ch] [rbp-BCh]
  int v45; // [rsp+70h] [rbp-B8h] BYREF
  int v46; // [rsp+74h] [rbp-B4h] BYREF
  _QWORD *v47; // [rsp+78h] [rbp-B0h]
  unsigned __int64 v48; // [rsp+80h] [rbp-A8h]
  int v49; // [rsp+88h] [rbp-A0h]
  int v50; // [rsp+8Ch] [rbp-9Ch]
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-98h]
  unsigned __int64 v52; // [rsp+98h] [rbp-90h]
  unsigned int v53; // [rsp+A4h] [rbp-84h]
  __int64 v54; // [rsp+A8h] [rbp-80h]
  _QWORD *Teb; // [rsp+B0h] [rbp-78h]
  unsigned __int64 v56; // [rsp+B8h] [rbp-70h]
  unsigned __int64 v57; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v58; // [rsp+C8h] [rbp-60h]
  unsigned __int64 v59; // [rsp+D0h] [rbp-58h]
  unsigned __int64 v60[10]; // [rsp+D8h] [rbp-50h] BYREF
  char v65[8]; // [rsp+150h] [rbp+28h]

  v6 = a2;
  v7 = a5;
  v41 = 0;
  v45 = 0;
  *a6 = 1;
  v46 = 0;
  v43 = 0;
  v42 = 1;
  v8 = *a3;
  v52 = v8;
  v56 = v8;
  v9 = *a4;
  v54 = v9;
  v57 = v9;
  v44 = a5 & 0x7F800;
  if ( (a5 & 0x7F800) == 0 || (result = xHalUnmaskInterrupt(), v41 = result, (int)result >= 0) )
  {
    v50 = a5 >> 31;
    LODWORD(BugCheckParameter2) = a5 >> 31;
    v10 = a5 & 0xB0000000;
    v53 = a5 & 0xB0000000;
    v11 = a5 & 0x4FF807FF;
    if ( (a5 & 0x40000000) != 0 )
    {
      if ( (v7 & 0xF0) == 0 )
      {
        return 3221225714LL;
      }
      v42 = 0;
      v11 = v7 & 0xFF807FF;
    }
    if ( v11 )
    {
      ProtectionMask = MiMakeProtectionMask(v11);
      v49 = ProtectionMask;
      if ( ProtectionMask != -1 )
      {
        goto LABEL_5;
      }
    }
    else if ( v10 == 0x10000000 || v10 == 0x80000000 )
    {
      ProtectionMask = 24;
      v49 = 24;
LABEL_5:
      v13 = (v9 + v8 - 1) | 0xFFF;
      v59 = v13;
      v14 = v8 & 0xFFFFFFFFFFFFF000uLL;
      v58 = v8 & 0xFFFFFFFFFFFFF000uLL;
      Teb = 0LL;
      v47 = 0LL;
      v48 = 0LL;
      if ( (ProtectionMask & 0xFFFFFFF8) == 0x10 )
      {
        if ( KeGetCurrentThread()->ApcStateIndex == 1
          || *(_QWORD *)(v6 + 784) && ((v36 = *(_WORD *)(v6 + 1772), v36 == 332) || v36 == 452) )
        {
          v35 = v48;
        }
        else
        {
          Teb = KeGetCurrentThread()->Teb;
          v47 = Teb;
          v35 = Teb[2] & 0xFFFFFFFFFFFFF000uLL;
          v48 = v35;
        }
        v47 = (_QWORD *)v35;
      }
      BugCheckParameter2 = 0LL;
      v57 = v13 >> 12;
      v15 = MiObtainReferencedVadEx(v14, 0, (int *)&v41);
      v16 = (ULONG_PTR)v15;
      v56 = (unsigned __int64)v15;
      if ( v15 )
      {
        BugCheckParameter2 = (ULONG_PTR)v15;
        if ( v57 > (HIDWORD(v15[1].Blink) | ((unsigned __int64)BYTE1(v15[2].Flink) << 32)) )
        {
          result = 3221225496LL;
          goto LABEL_38;
        }
        if ( ((__int64)v15[3].Flink & 0x4200000) == 0x4200000 )
        {
          if ( !v44 )
          {
            result = 3221225541LL;
            goto LABEL_38;
          }
        }
        else if ( v44 )
        {
          result = 3221225541LL;
          goto LABEL_38;
        }
        v17 = 0;
        v65[0] = 0;
        if ( (ProtectionMask & 2) != 0 )
        {
          result = MiAllowProtectionChange(a2, a1, (ULONG_PTR)v15, ProtectionMask, v14, v13);
          v41 = result;
          if ( (int)result < 0 )
          {
            goto LABEL_39;
          }
          v31 = *(unsigned int *)(v16 + 48);
          if ( (v31 & 0x100) != 0 || !v42 )
          {
            v32 = v43;
          }
          else
          {
            v33 = PdcCreateWatchdogAroundClientCall(*(_QWORD *)(*(_QWORD *)(a2 + 1040) + 1192LL) != 0LL, v29, v31, v30);
            v32 = v34 | 4;
            if ( !v33 )
            {
              v32 = v34;
            }
            v43 = v32;
          }
          if ( v32 )
          {
            if ( (v31 & 8) != 0 )
            {
              result = MiCheckSecuredVad(v16, v52, v54, ProtectionMask, KeGetCurrentThread()->PreviousMode, 0LL);
              v41 = result;
              if ( (int)result < 0 )
              {
                goto LABEL_39;
              }
              v65[0] = 1;
              v47 = (_QWORD *)v48;
              LOBYTE(v32) = v43;
            }
            v60[0] = v14;
            v60[1] = v13;
            result = MiCommitVadMetadataBits(v16, v60, v32);
            v41 = result;
            if ( (int)result < 0 )
            {
              goto LABEL_39;
            }
            v17 = v65[0];
          }
          else
          {
            v17 = 0;
          }
        }
        v18 = *(_DWORD *)(v16 + 48);
        if ( ((v18 & 0x200000) == 0 || (v18 & 0x800000) == 0 && (v18 & 0x180000) < 0x100000) && (v18 & 0x70) != 0x50 )
        {
          v19 = v52;
LABEL_14:
          if ( (v18 & 0x4200000) == 0x200000 && (v18 & 0x8000000) != 0 )
          {
            v41 = MiProtectEnclavePages(a2, a1, v16, v14, v13, v11, ProtectionMask, v10, a6, a3, a4);
            v27 = v16;
            goto LABEL_40;
          }
          if ( (v10 & 0x5FFFFFFF) != 0 )
          {
            result = 3221225541LL;
            goto LABEL_38;
          }
          if ( !v11 )
          {
            result = 3221225541LL;
            goto LABEL_38;
          }
          v20 = v18 & 0x70;
          if ( v20 == 48 )
          {
            v41 = MiProtectAweRegion(v14, v13, ProtectionMask, v44, &v45);
            if ( (v41 & 0x80000000) == 0 )
            {
              MiUnlockAndDereferenceVad(v16);
              *a4 = v13 - v14 + 1;
              *a3 = v14;
              *a6 = v45;
              return v41;
            }
            result = 3221225496LL;
            goto LABEL_38;
          }
          if ( v20 == 16 )
          {
            result = 3221225496LL;
            goto LABEL_38;
          }
          v21 = v50;
          if ( v50 && ((v18 & 0x200000) != 0 || (*(_DWORD *)(**(_QWORD **)(v16 + 72) + 56LL) & 0x20) != 0) )
          {
            goto LABEL_66;
          }
          if ( (v18 & 8) == 0 || v17 )
          {
            v22 = (unsigned __int64)v47;
          }
          else
          {
            result = MiCheckSecuredVad(v16, v19, v54, ProtectionMask, KeGetCurrentThread()->PreviousMode, 0LL);
            v41 = result;
            if ( (int)result < 0 )
            {
              goto LABEL_39;
            }
            v22 = v48;
          }
          v23 = *(unsigned int *)(v16 + 48);
          if ( (v23 & 0x200000) == 0 )
          {
            if ( (v11 & 0x600) == 0 )
            {
              if ( (v23 & 0x70) == 0x20 )
              {
                if ( (v11 & 4) != 0 )
                {
                  v11 = v11 & 0xFFFFFFF3 | 8;
                }
                if ( (v11 & 0x40) != 0 )
                {
                  v11 = v11 & 0xFFFFFF3F | 0x80;
                }
              }
              v24 = MmCompatibleProtectionMask[(v23 >> 7) & 7] | 0x700;
              if ( (v11 | v24) != v24 )
              {
                result = 3221225550LL;
                goto LABEL_38;
              }
              if ( (*(_DWORD *)(**(_QWORD **)(v16 + 72) + 56LL) & 0xA0) != 0x80 )
              {
                if ( (unsigned int)MiVadMapsLargeImage(v16) )
                {
                  if ( v11 == 8 || v11 == 128 )
                  {
                    MiUnlockAndDereferenceVad(v25);
                    *a4 = v13 - v14 + 1;
                    *a3 = v14;
                    *a6 = MmProtectToValue[ProtectionMask];
                    return 0LL;
                  }
                  result = 3221225550LL;
                  goto LABEL_38;
                }
                if ( !(unsigned int)MiIsRangeFullyCommitted(v25, v14, v13) )
                {
                  result = 3221225517LL;
                  goto LABEL_38;
                }
              }
              result = MiSetProtectionOnSection(a2, v16, v14, v13, v11, v21, &v45, &v46);
              v41 = result;
              if ( (int)result < 0 )
              {
                goto LABEL_39;
              }
LABEL_34:
              MiUnlockAndDereferenceVad(v16);
              *a4 = v13 - v14 + 1;
              *a3 = v14;
              *a6 = v45;
              return v46 != 0 ? 0x40000017 : 0;
            }
LABEL_66:
            result = 3221225714LL;
            goto LABEL_38;
          }
          if ( (v11 & 0x88) != 0 || v21 )
          {
            goto LABEL_66;
          }
          if ( (v23 & 0x70) != 0x40 )
          {
            goto LABEL_49;
          }
          if ( (v11 & 0xFFFFF9F9) != 0 )
          {
            result = 3221225541LL;
            goto LABEL_38;
          }
          v11 &= 0x7FFFF9FFu;
          v37 = *(_DWORD *)(v16 + 48) & 0xC00;
          if ( (*(_DWORD *)(v16 + 48) & 0x380) != 0 && v37 == 3072 )
          {
            v11 |= 0x400u;
          }
          else if ( v37 == 1024 )
          {
            v11 |= 0x200u;
            v38 = MiMakeProtectionMask(v11);
            goto LABEL_98;
          }
          v38 = MiMakeProtectionMask(v11);
LABEL_98:
          ProtectionMask = v38;
LABEL_49:
          result = MiProtectPrivateMemory(v16, v14, v13, ProtectionMask, v11, v44, &v45, &v46);
          v41 = result;
          if ( (int)result >= 0 )
          {
            if ( v22 )
            {
              if ( v22 < v13 )
              {
                v39 = v22 >> 12;
                if ( v39 >= (*(unsigned int *)(v16 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 32) << 32)) )
                {
                  v40 = *(unsigned int *)(v16 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 33) << 32);
                  if ( v39 <= v40 && (v13 + 1) >> 12 <= v40 )
                  {
                    Teb[2] = v13 + 1;
                  }
                }
              }
            }
            goto LABEL_34;
          }
LABEL_39:
          v27 = BugCheckParameter2;
          if ( !BugCheckParameter2 )
          {
            return result;
          }
LABEL_40:
          MiUnlockAndDereferenceVad(v27);
          return v41;
        }
        if ( (v18 & 0xA00000) == 0xA00000 )
        {
          VadPageSize = MiGetVadPageSize(v16);
          v19 = v52;
          if ( ((v52 | (v13 + 1)) & ((VadPageSize << 12) - 1)) == 0 )
          {
            goto LABEL_14;
          }
          result = 3221225496LL;
LABEL_38:
          v41 = result;
          goto LABEL_39;
        }
        if ( ProtectionMask == ((v18 >> 7) & 0x1F) )
        {
          MiUnlockAndDereferenceVad(v16);
          *a4 = v13 - v14 + 1;
          *a3 = v14;
          *a6 = MmProtectToValue[ProtectionMask];
          return 0LL;
        }
      }
      else
      {
        result = v41;
        if ( v41 != -1073741664 )
        {
          goto LABEL_39;
        }
      }
      result = 3221225496LL;
      goto LABEL_38;
    }
    return 3221225541LL;
  }
  return result;
}
