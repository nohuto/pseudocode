/*
 * XREFs of MiValidateExistingImage
 * Callers:
 *     MiShareExistingControlArea
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline
 *     MiRelocateImageAgain
 *     MiValidateSectionSigningPolicy
 *     SeCompareSigningLevels
 *     SeGetImageRequiredSigningLevel
 */

__int64 __fastcall MiValidateExistingImage(unsigned int *a1)
{
  ULONG_PTR v1; // r14
  char v2; // r12
  PVOID v3; // r15
  char v4; // si
  __int64 result; // rax
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r13
  unsigned int v11; // ebp
  int v12; // ecx
  _BYTE *v13; // rdi
  int Flink; // r15d
  char v15; // r9
  unsigned int v16; // edi
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  __int64 v19; // rcx
  char v20; // bp
  int v21; // eax
  char v22; // cl
  int v23; // eax
  __int64 v24; // [rsp+20h] [rbp-68h]
  __int64 v25; // [rsp+90h] [rbp+8h] BYREF
  PVOID Object; // [rsp+98h] [rbp+10h]

  v1 = *((_QWORD *)a1 + 8);
  v2 = 0;
  v3 = (PVOID)*((_QWORD *)a1 + 7);
  v4 = 0;
  Object = v3;
  if ( (*(_DWORD *)(v1 + 56) & 0x800) != 0 && (*a1 & 0x40000) != 0 )
  {
    dword_140E2D978 = 12;
    return 3221226547LL;
  }
  result = MiRelocateImageAgain(v1, (*a1 >> 5) & 1, (*a1 >> 28) & 1);
  if ( (int)result < 0 )
  {
    dword_140E2D978 = 13;
    return result;
  }
  v8 = *a1;
  if ( (*a1 & 0x80u) == 0 )
  {
    if ( (v8 & 0x20) != 0 )
    {
      v9 = 1;
    }
    else if ( (v8 & 0x10) != 0 )
    {
      v9 = (*a1 & 0x800) != 0 ? 8 : 2;
    }
    else
    {
      v9 = 0;
    }
  }
  else
  {
    v9 = 4;
  }
  v10 = *(_QWORD *)v1;
  v11 = v9 | 0x10;
  if ( (v8 & 0x400) == 0 )
  {
    v11 = v9;
  }
  v12 = *a1;
  if ( (v8 & 0x200) != 0 && (v8 & 0x10) == 0 )
  {
    v13 = a1 + 6;
    Flink = (int)KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink;
    LOBYTE(v7) = *((_BYTE *)a1 + 24);
    v15 = *(_BYTE *)(v10 + 15) & 0xF;
    LOBYTE(v25) = 0;
    result = SeGetImageRequiredSigningLevel((__int64)Object, v11, v7, v15, (char *)&v25);
    if ( (int)result < 0 )
    {
      dword_140E2D978 = 14;
      return result;
    }
    v12 = *a1;
    if ( (*a1 & 0x400) == 0 )
    {
      if ( *v13 && (Flink & 0x800000) != 0 )
      {
        v4 = 1;
        v13 = a1 + 6;
      }
      if ( (Flink & 0x1000000) != 0 )
      {
        v2 = 8;
      }
      else if ( (Flink & 0x2000000) != 0 )
      {
        v2 = 6;
      }
    }
    v3 = Object;
    *v13 = v25;
  }
  if ( (v12 & 0x40000) != 0 )
  {
    v11 |= 0x40000000u;
    if ( !*((_BYTE *)a1 + 24) )
    {
      *((_BYTE *)a1 + 24) = 4;
    }
  }
  v16 = v11 | 0x20000000;
  if ( (v12 & 0x200000) == 0 )
  {
    v16 = v11;
  }
  if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline() && (*a1 & 0x8000000) != 0 )
  {
    v16 |= 0x200000u;
  }
  if ( (*a1 & 0x200) != 0 )
  {
    v18 = (*(_QWORD *)((*(_QWORD *)(v1 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 40) & 0xFFFFFFFFFFFFFFF8uLL) >> 3;
    if ( v18 > 0xFFFFFFFFFFFFFFFLL )
    {
      v18 = *(_QWORD *)((*(_QWORD *)(v1 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 40) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    v19 = *a1;
    v20 = *(_BYTE *)(v10 + 15) & 0xF;
    if ( (v19 & 0x10) != 0
      || (v19 = *((_QWORD *)a1 + 20), LOBYTE(v17) = *((_BYTE *)a1 + 24), qword_140F050F8)
      && (v24 = v18,
          LOBYTE(v18) = *(_BYTE *)(v10 + 15) & 0xF,
          v23 = guard_dispatch_icall_no_overrides(
                  v16,
                  v17,
                  v18,
                  (*(unsigned __int8 *)(v10 + 15) >> 4) & 7,
                  v24,
                  v19,
                  v3),
          LOBYTE(v17) = *((_BYTE *)a1 + 24),
          v23)
      || (LOBYTE(v19) = v20, !(unsigned int)SeCompareSigningLevels(v19, v17))
      || (v16 & 0x40000000) != 0 && (*(_DWORD *)(v1 + 92) & 0xC0000) != 0x80000
      || !v20 && *(char *)(*(_QWORD *)(v10 + 56) + 46LL) < 0 )
    {
      v4 |= 2u;
    }
    LOBYTE(v17) = v2;
    LOBYTE(v19) = v20;
    v21 = SeCompareSigningLevels(v19, v17);
    v22 = v4 | 4;
    if ( v21 )
    {
      v22 = v4;
    }
    v4 = v22;
    if ( (*a1 & 0x4000000) != 0 )
    {
      v4 = v22 | 8;
    }
  }
  result = MiValidateSectionSigningPolicy(
             1u,
             (ULONG_PTR)v3,
             v1,
             a1[42],
             *((_QWORD *)a1 + 20),
             v16,
             v4,
             *((_BYTE *)a1 + 24),
             v2);
  if ( (int)result < 0 )
  {
    dword_140E2D978 = 15;
  }
  return result;
}
