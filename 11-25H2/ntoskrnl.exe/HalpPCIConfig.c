/*
 * XREFs of HalpPCIConfig
 * Callers:
 *     HaliPciInterfaceWriteConfig
 *     HalpAcpiAccessSecureAddress
 *     HalpReadPCIConfig
 *     HalpWritePCIConfig
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpPciAccessIoConfigSpace
 *     HalpPciMapMmConfigPhysicalAddress
 *     HalpPCIReleaseConfigSpaceLock
 *     KeBugCheckEx
 *     KiAcquireSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForSpinLockAndAcquire
 *     memmove
 *     memset_0
 *     VslpEnterIumSecureMode
 */

ULONG_PTR __fastcall HalpPCIConfig(
        __int64 a1,
        unsigned __int8 a2,
        unsigned int a3,
        char *a4,
        unsigned int BugCheckParameter3,
        unsigned int Size,
        int a7)
{
  unsigned int v7; // r10d
  unsigned int v8; // r11d
  ULONG_PTR v9; // rdi
  ULONG_PTR result; // rax
  char v11; // bl
  unsigned int *v12; // rdx
  unsigned int v13; // r12d
  unsigned int v14; // r13d
  char *v15; // r14
  unsigned int v16; // ebx
  int v17; // esi
  unsigned int v18; // eax
  unsigned int v19; // r14d
  unsigned __int8 CurrentIrql; // si
  __int16 v21; // r11
  unsigned __int8 v22; // r10
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned __int64 v26; // rdi
  char *v27; // r13
  unsigned int v28; // eax
  unsigned int v29; // r8d
  signed __int32 v40[8]; // [rsp+0h] [rbp-100h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v42; // [rsp+28h] [rbp-D8h]
  __int64 v43; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v44; // [rsp+50h] [rbp-B0h]
  __int16 v45; // [rsp+52h] [rbp-AEh]
  void *v46; // [rsp+58h] [rbp-A8h]
  __int128 v47; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v48; // [rsp+70h] [rbp-90h]
  int v49; // [rsp+74h] [rbp-8Ch]
  int v50; // [rsp+78h] [rbp-88h]
  unsigned int v51; // [rsp+7Ch] [rbp-84h]
  _OWORD Src[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-40h]
  __int128 v54; // [rsp+D0h] [rbp-30h]

  v7 = a2;
  v8 = (unsigned __int16)a1;
  v44 = a2;
  v45 = a1;
  v46 = a4;
  v9 = a3;
  if ( HalpIommuSkipPciConfigDisabled )
  {
    goto LABEL_6;
  }
  result = HalpIommuList;
  v11 = 0;
  if ( (ULONG_PTR *)HalpIommuList == &HalpIommuList )
  {
    goto LABEL_6;
  }
  do
  {
    v12 = (unsigned int *)result;
    result = *(_QWORD *)result;
    a1 = v12[116];
    if ( (a1 & 8) != 0 && v12[118] == v8 && v12[119] == v7 )
    {
      v29 = v12[120];
      a1 = (unsigned int)v9 ^ v29;
      if ( (((unsigned __int8)v9 ^ *((_BYTE *)v12 + 480)) & 0x1F) == 0
        && (((unsigned __int8)v9 ^ (unsigned __int8)v29) & 0xE0) == 0 )
      {
        v11 = 1;
      }
    }
  }
  while ( (ULONG_PTR *)result != &HalpIommuList );
  if ( !v11 )
  {
LABEL_6:
    v13 = Size;
    if ( qword_140FC20E8 )
    {
      result = (unsigned __int8)v9 >> 5;
      v14 = 0;
      if ( (__int64 (__fastcall *)(int, int, int, int, int, int, size_t, void *))qword_140FC20E8 == VslAccessPciDevice )
      {
        v15 = a4;
        v53 = 0LL;
        v16 = Size;
        v51 = BugCheckParameter3;
        v17 = 0;
        v48 = v7;
        v49 = v9 & 0x1F;
        v50 = (unsigned __int8)v9 >> 5;
        v47 = 0LL;
        BYTE8(v47) = a7 == 1;
        HIDWORD(v47) = v8;
        memset(Src, 0, sizeof(Src));
        if ( Size )
        {
          do
          {
            if ( v17 < 0 )
            {
              break;
            }
            v18 = 64;
            if ( v16 < 0x40 )
            {
              v18 = v16;
            }
            LODWORD(Src[0]) = v18;
            if ( a7 == 1 )
            {
              memmove((char *)Src + 8, v15, v18);
            }
            result = VslpEnterIumSecureMode(2u, 269, 0, (__int64)&v47);
            v17 = result;
            if ( (result & 0x80000000) == 0LL )
            {
              if ( a7 != 1 )
              {
                result = (ULONG_PTR)memmove(v15, (char *)Src + 8, LODWORD(Src[0]));
              }
              v15 += LODWORD(Src[0]);
              v16 -= LODWORD(Src[0]);
              v51 += LODWORD(Src[0]);
            }
          }
          while ( v16 );
          LOBYTE(v7) = v44;
        }
        v19 = BugCheckParameter3;
      }
      else
      {
        v19 = BugCheckParameter3;
        LODWORD(v43) = Size;
        LODWORD(v42) = BugCheckParameter3;
        LODWORD(BugCheckParameter4) = (unsigned __int8)v9 >> 5;
        LOBYTE(a1) = a7 == 1;
        result = guard_dispatch_icall_no_overrides(a1, v8, v7, v9 & 0x1F, BugCheckParameter4, v42, v43, a4);
        LOBYTE(v7) = v44;
        v17 = result;
      }
      if ( v17 >= 0 )
      {
        return result;
      }
      if ( v17 != -1073741822 )
      {
        KeBugCheckEx(0xC0u, (unsigned __int8)v7, v9, v19, v17);
      }
    }
    else
    {
      v19 = BugCheckParameter3;
      v14 = 0;
    }
    if ( HalpDoingCrashDump )
    {
      CurrentIrql = 15;
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)&HalpPCIConfigLock, 0LL) )
        {
          KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&HalpPCIConfigLock);
        }
      }
      else
      {
        KiAcquireSpinLockInstrumented((volatile signed __int32 *)&HalpPCIConfigLock);
      }
    }
    if ( v19 + Size > 0x1000 )
    {
      v22 = v44;
      v21 = v45;
    }
    else
    {
      v54 = 0LL;
      if ( HalpPciAmdK8SpecialLocationHack == -1 )
      {
        _RAX = 0LL;
        __asm { cpuid }
        *(_QWORD *)&v54 = __PAIR64__(_RBX, _RAX);
        *((_QWORD *)&v54 + 1) = __PAIR64__(_RDX, _RCX);
        if ( (_DWORD)_RBX != 1752462657 )
        {
          goto LABEL_73;
        }
        if ( (_DWORD)_RDX != 1769238117 )
        {
          goto LABEL_73;
        }
        if ( (_DWORD)_RCX != 1145913699 )
        {
          goto LABEL_73;
        }
        _RAX = 1LL;
        __asm { cpuid }
        LODWORD(v54) = _RAX;
        *(_QWORD *)((char *)&v54 + 4) = __PAIR64__(_RCX, _RBX);
        HIDWORD(v54) = _RDX;
        if ( (((unsigned int)_RAX >> 8) & 0xF) != 0xF || (_RAX & 0xFF00000) != 0 )
        {
LABEL_73:
          HalpPciAmdK8SpecialLocationHack = 0;
          goto LABEL_33;
        }
        HalpPciAmdK8SpecialLocationHack = 1;
      }
      else if ( HalpPciAmdK8SpecialLocationHack != 1 )
      {
LABEL_33:
        v21 = v45;
        v22 = v44;
        goto LABEL_34;
      }
      v21 = v45;
      v22 = v44;
      if ( v45 || v44 || (v9 & 0x1F) < 0x18 )
      {
LABEL_34:
        while ( v14 < HalpPciMcfgTableCount )
        {
          v23 = HalpPciMcfgTable + 16LL * v14;
          if ( v21 == *(_WORD *)(v23 + 52) && v22 >= *(_BYTE *)(v23 + 54) && v22 <= *(_BYTE *)(v23 + 55) )
          {
            v24 = *(_QWORD *)(v23 + 44) + ((((unsigned __int8)v9 >> 5) + 8 * ((v9 & 0x1F) + 32LL * v22)) << 12);
            if ( !v24 )
            {
              break;
            }
            v26 = HalpPciMapMmConfigPhysicalAddress(v24);
            if ( Size )
            {
              v27 = (char *)v46;
              do
              {
                v28 = guard_dispatch_icall_no_overrides(v26, v27, v19);
                v19 += v28;
                v27 += v28;
                v13 -= v28;
              }
              while ( v13 );
            }
            _InterlockedOr(v40, 0);
            return HalpPCIReleaseConfigSpaceLock(CurrentIrql, v25);
          }
          ++v14;
        }
      }
    }
    if ( !HalpPciAccessIoConfigSpace(v21, v22, v9, (__int64)v46, v19, Size, a7) && !a7 )
    {
      memset_0(v46, 255, Size);
    }
    return HalpPCIReleaseConfigSpaceLock(CurrentIrql, v25);
  }
  else if ( !a7 )
  {
    return (ULONG_PTR)memset_0(a4, 255, Size);
  }
  return result;
}
