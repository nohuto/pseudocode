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
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r13
  unsigned int v10; // ebp
  int v11; // ecx
  _BYTE *v12; // rdi
  int Flink; // r15d
  char v14; // r8
  char v15; // r9
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  char v19; // bp
  int v20; // eax
  char v21; // cl
  int v22; // eax
  __int64 v23; // [rsp+90h] [rbp+8h] BYREF
  PVOID Object; // [rsp+98h] [rbp+10h]

  v1 = *((_QWORD *)a1 + 8);
  v2 = 0;
  v3 = (PVOID)*((_QWORD *)a1 + 7);
  v4 = 0;
  Object = v3;
  if ( (*(_DWORD *)(v1 + 56) & 0x800) != 0 && (*a1 & 0x40000) != 0 )
  {
    dword_140E2D878 = 12;
    return 3221226547LL;
  }
  result = MiRelocateImageAgain(v1, (*a1 >> 5) & 1, (*a1 >> 28) & 1);
  if ( (int)result < 0 )
  {
    dword_140E2D878 = 13;
    return result;
  }
  v7 = *a1;
  if ( (*a1 & 0x80u) == 0 )
  {
    if ( (v7 & 0x20) != 0 )
    {
      v8 = 1;
    }
    else if ( (v7 & 0x10) != 0 )
    {
      v8 = (*a1 & 0x800) != 0 ? 8 : 2;
    }
    else
    {
      v8 = 0;
    }
  }
  else
  {
    v8 = 4;
  }
  v9 = *(_QWORD *)v1;
  v10 = v8 | 0x10;
  if ( (v7 & 0x400) == 0 )
  {
    v10 = v8;
  }
  v11 = *a1;
  if ( (v7 & 0x200) != 0 && (v7 & 0x10) == 0 )
  {
    v12 = a1 + 6;
    Flink = (int)KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink;
    v14 = *((_BYTE *)a1 + 24);
    v15 = *(_BYTE *)(v9 + 15) & 0xF;
    LOBYTE(v23) = 0;
    result = SeGetImageRequiredSigningLevel((__int64)Object, v10, v14, v15, (char *)&v23);
    if ( (int)result < 0 )
    {
      dword_140E2D878 = 14;
      return result;
    }
    v11 = *a1;
    if ( (*a1 & 0x400) == 0 )
    {
      if ( *v12 && (Flink & 0x800000) != 0 )
      {
        v4 = 1;
        v12 = a1 + 6;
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
    *v12 = v23;
  }
  if ( (v11 & 0x40000) != 0 )
  {
    v10 |= 0x40000000u;
    if ( !*((_BYTE *)a1 + 24) )
    {
      *((_BYTE *)a1 + 24) = 4;
    }
  }
  v16 = v10 | 0x20000000;
  if ( (v11 & 0x200000) == 0 )
  {
    v16 = v10;
  }
  if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline() && (*a1 & 0x8000000) != 0 )
  {
    v16 |= 0x200000u;
  }
  if ( (*a1 & 0x200) != 0 )
  {
    v18 = *a1;
    v19 = *(_BYTE *)(v9 + 15) & 0xF;
    if ( (v18 & 0x10) != 0
      || (v18 = *((_QWORD *)a1 + 20), LOBYTE(v17) = *((_BYTE *)a1 + 24), qword_140F05098)
      && (v22 = guard_dispatch_icall_no_overrides(v16), LOBYTE(v17) = *((_BYTE *)a1 + 24), v22)
      || (LOBYTE(v18) = v19, !(unsigned int)SeCompareSigningLevels(v18, v17))
      || (v16 & 0x40000000) != 0 && (*(_DWORD *)(v1 + 92) & 0xC0000) != 0x80000
      || !v19 && *(char *)(*(_QWORD *)(v9 + 56) + 46LL) < 0 )
    {
      v4 |= 2u;
    }
    LOBYTE(v17) = v2;
    LOBYTE(v18) = v19;
    v20 = SeCompareSigningLevels(v18, v17);
    v21 = v4 | 4;
    if ( v20 )
    {
      v21 = v4;
    }
    v4 = v21;
    if ( (*a1 & 0x4000000) != 0 )
    {
      v4 = v21 | 8;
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
    dword_140E2D878 = 15;
  }
  return result;
}
