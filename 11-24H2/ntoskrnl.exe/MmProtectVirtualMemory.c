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
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rcx
  unsigned int v40; // [rsp+60h] [rbp-C8h] BYREF
  char v41; // [rsp+64h] [rbp-C4h]
  int v42; // [rsp+68h] [rbp-C0h]
  unsigned int v43; // [rsp+6Ch] [rbp-BCh]
  int v44; // [rsp+70h] [rbp-B8h] BYREF
  int v45; // [rsp+74h] [rbp-B4h] BYREF
  _QWORD *v46; // [rsp+78h] [rbp-B0h]
  unsigned __int64 v47; // [rsp+80h] [rbp-A8h]
  int v48; // [rsp+88h] [rbp-A0h]
  int v49; // [rsp+8Ch] [rbp-9Ch]
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-98h]
  unsigned __int64 v51; // [rsp+98h] [rbp-90h]
  unsigned int v52; // [rsp+A4h] [rbp-84h]
  __int64 v53; // [rsp+A8h] [rbp-80h]
  _QWORD *Teb; // [rsp+B0h] [rbp-78h]
  unsigned __int64 v55; // [rsp+B8h] [rbp-70h]
  unsigned __int64 v56; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v57; // [rsp+C8h] [rbp-60h]
  unsigned __int64 v58; // [rsp+D0h] [rbp-58h]
  unsigned __int64 v59[10]; // [rsp+D8h] [rbp-50h] BYREF
  char v64[8]; // [rsp+150h] [rbp+28h]

  v6 = a2;
  v7 = a5;
  v40 = 0;
  v44 = 0;
  *a6 = 1;
  v45 = 0;
  v42 = 0;
  v41 = 1;
  v8 = *a3;
  v51 = v8;
  v55 = v8;
  v9 = *a4;
  v53 = v9;
  v56 = v9;
  v43 = a5 & 0x7F800;
  if ( (a5 & 0x7F800) == 0 || (result = xHalUnmaskInterrupt(), v40 = result, (int)result >= 0) )
  {
    v49 = a5 >> 31;
    LODWORD(BugCheckParameter2) = a5 >> 31;
    v10 = a5 & 0xB0000000;
    v52 = a5 & 0xB0000000;
    v11 = a5 & 0x4FF807FF;
    if ( (a5 & 0x40000000) != 0 )
    {
      if ( (v7 & 0xF0) == 0 )
      {
        return 3221225714LL;
      }
      v41 = 0;
      v11 = v7 & 0xFF807FF;
    }
    if ( v11 )
    {
      ProtectionMask = MiMakeProtectionMask(v11);
      v48 = ProtectionMask;
      if ( ProtectionMask != -1 )
      {
        goto LABEL_5;
      }
    }
    else if ( v10 == 0x10000000 || v10 == 0x80000000 )
    {
      ProtectionMask = 24;
      v48 = 24;
LABEL_5:
      v13 = (v9 + v8 - 1) | 0xFFF;
      v58 = v13;
      v14 = v8 & 0xFFFFFFFFFFFFF000uLL;
      v57 = v8 & 0xFFFFFFFFFFFFF000uLL;
      Teb = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      if ( (ProtectionMask & 0xFFFFFFF8) == 0x10 )
      {
        if ( KeGetCurrentThread()->ApcStateIndex == 1
          || *(_QWORD *)(v6 + 784) && ((v36 = *(_WORD *)(v6 + 1772), v36 == 332) || v36 == 452) )
        {
          v35 = v47;
        }
        else
        {
          Teb = KeGetCurrentThread()->Teb;
          v46 = Teb;
          v35 = Teb[2] & 0xFFFFFFFFFFFFF000uLL;
          v47 = v35;
        }
        v46 = (_QWORD *)v35;
      }
      BugCheckParameter2 = 0LL;
      v56 = v13 >> 12;
      v15 = MiObtainReferencedVadEx(v14, 0, (int *)&v40);
      v16 = (ULONG_PTR)v15;
      v55 = (unsigned __int64)v15;
      if ( v15 )
      {
        BugCheckParameter2 = (ULONG_PTR)v15;
        if ( v56 > (HIDWORD(v15[1].Blink) | ((unsigned __int64)BYTE1(v15[2].Flink) << 32)) )
        {
          result = 3221225496LL;
          goto LABEL_38;
        }
        if ( ((__int64)v15[3].Flink & 0x4200000) == 0x4200000 )
        {
          if ( !v43 )
          {
            result = 3221225541LL;
            goto LABEL_38;
          }
        }
        else if ( v43 )
        {
          result = 3221225541LL;
          goto LABEL_38;
        }
        v17 = 0;
        v64[0] = 0;
        if ( (ProtectionMask & 2) != 0 )
        {
          result = MiAllowProtectionChange(a2, a1, (ULONG_PTR)v15, ProtectionMask, v14, v13);
          v40 = result;
          if ( (int)result < 0 )
          {
            goto LABEL_39;
          }
          v31 = *(unsigned int *)(v16 + 48);
          if ( (v31 & 0x100) != 0 || !v41 )
          {
            v32 = v42;
          }
          else
          {
            v33 = PdcCreateWatchdogAroundClientCall(*(_QWORD *)(*(_QWORD *)(a2 + 1040) + 1192LL) != 0LL, v29, v31, v30);
            v32 = v34 | 4;
            if ( !v33 )
            {
              v32 = v34;
            }
            v42 = v32;
          }
          if ( v32 )
          {
            if ( (v31 & 8) != 0 )
            {
              result = MiCheckSecuredVad(v16, v51, v53, ProtectionMask, KeGetCurrentThread()->PreviousMode, 0LL);
              v40 = result;
              if ( (int)result < 0 )
              {
                goto LABEL_39;
              }
              v64[0] = 1;
              v46 = (_QWORD *)v47;
              LOBYTE(v32) = v42;
            }
            v59[0] = v14;
            v59[1] = v13;
            result = MiCommitVadMetadataBits(v16, v59, v32);
            v40 = result;
            if ( (int)result < 0 )
            {
              goto LABEL_39;
            }
            v17 = v64[0];
          }
          else
          {
            v17 = 0;
          }
        }
        v18 = *(_DWORD *)(v16 + 48);
        if ( ((v18 & 0x200000) == 0 || (v18 & 0x800000) == 0 && (v18 & 0x180000) < 0x100000) && (v18 & 0x70) != 0x50 )
        {
          v19 = v51;
          goto LABEL_14;
        }
        if ( (v18 & 0xA00000) == 0xA00000 )
        {
          VadPageSize = MiGetVadPageSize(v16);
          v19 = v51;
          if ( ((v51 | (v13 + 1)) & ((VadPageSize << 12) - 1)) == 0 )
          {
LABEL_14:
            if ( (v18 & 0x4200000) == 0x200000 && (v18 & 0x8000000) != 0 )
            {
              v40 = MiProtectEnclavePages(a2, a1, v16, v14, v13, v11, ProtectionMask, v10, a6, a3, a4);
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
              v40 = MiProtectAweRegion(v14, v13, ProtectionMask, v43, &v44);
              if ( (v40 & 0x80000000) == 0 )
              {
                MiUnlockAndDereferenceVad(v16);
                *a4 = v13 - v14 + 1;
                *a3 = v14;
                *a6 = v44;
                return v40;
              }
              result = 3221225496LL;
              goto LABEL_38;
            }
            if ( v20 == 16 )
            {
              result = 3221225496LL;
              goto LABEL_38;
            }
            v21 = v49;
            if ( v49 && ((v18 & 0x200000) != 0 || (*(_DWORD *)(**(_QWORD **)(v16 + 72) + 56LL) & 0x20) != 0) )
            {
              goto LABEL_66;
            }
            if ( (v18 & 8) == 0 || v17 )
            {
              v22 = (unsigned __int64)v46;
            }
            else
            {
              result = MiCheckSecuredVad(v16, v19, v53, ProtectionMask, KeGetCurrentThread()->PreviousMode, 0LL);
              v40 = result;
              if ( (int)result < 0 )
              {
                goto LABEL_39;
              }
              v22 = v47;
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
                result = MiSetProtectionOnSection(a2, v16, v14, v13, v11, v21, &v44, &v45);
                v40 = result;
                if ( (int)result < 0 )
                {
                  goto LABEL_39;
                }
LABEL_34:
                MiUnlockAndDereferenceVad(v16);
                *a4 = v13 - v14 + 1;
                *a3 = v14;
                *a6 = v44;
                return v45 != 0 ? 0x40000017 : 0;
              }
LABEL_66:
              result = 3221225714LL;
              goto LABEL_38;
            }
            if ( (v11 & 0x88) != 0 || v21 )
            {
              goto LABEL_66;
            }
            if ( (v23 & 0x70) == 0x40 )
            {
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
              }
              ProtectionMask = MiMakeProtectionMask(v11);
            }
            result = MiProtectPrivateMemory(v16, v14, v13, ProtectionMask, v11, v43, &v44, &v45);
            v40 = result;
            if ( (int)result >= 0 )
            {
              if ( v22 )
              {
                if ( v22 < v13 )
                {
                  v38 = v22 >> 12;
                  if ( v38 >= (*(unsigned int *)(v16 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 32) << 32)) )
                  {
                    v39 = *(unsigned int *)(v16 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 33) << 32);
                    if ( v38 <= v39 && (v13 + 1) >> 12 <= v39 )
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
            return v40;
          }
          result = 3221225496LL;
LABEL_38:
          v40 = result;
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
        result = v40;
        if ( v40 != -1073741664 )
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
