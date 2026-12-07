/*
 * XREFs of PspInitializeProcessSecurity
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     ObFastDereferenceObject
 *     ObInitializeFastReference
 *     PsGetSessionId
 *     PspIdentityBasedJobBreakaway
 *     PsReferencePrimaryTokenWithTag
 *     SeAssignPrimaryToken
 *     SeSubProcessToken
 */

__int64 __fastcall PspInitializeProcessSecurity(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        _DWORD *a9,
        int a10,
        __int128 *a11,
        int a12,
        __int64 a13,
        __int64 a14,
        _WORD *a15)
{
  _BYTE *v15; // r14
  int v16; // ebx
  void *v21; // r15
  unsigned int v22; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v24; // rcx
  unsigned int SessionId; // eax
  signed __int64 v26; // rax
  PVOID v28; // [rsp+68h] [rbp-29h] BYREF
  _DWORD v29[4]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v30; // [rsp+80h] [rbp-11h]
  __int64 v31; // [rsp+88h] [rbp-9h]
  __int64 v32; // [rsp+90h] [rbp-1h]
  __int16 v33; // [rsp+C8h] [rbp+37h] BYREF
  char v34; // [rsp+CAh] [rbp+39h]

  v15 = a15;
  v16 = 0;
  v28 = 0LL;
  v33 = 0;
  v34 = 0;
  *a15 = 0;
  v32 = 0LL;
  v21 = 0LL;
  if ( a1 )
  {
    v30 = a1;
    v29[0] = a5;
    v22 = a4 != 0 ? 0xFFFFFFFE : 0;
    v29[1] = a12;
    v29[2] = a6;
    v29[3] = a7;
    v31 = a13;
    IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
    v24 = v32;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v24 = a14;
    }
    v32 = v24;
    SessionId = PsGetSessionId(a2);
    v16 = SeSubProcessToken(
            (_WORD *)a2,
            (__int64)a3,
            &v28,
            v22 + 3,
            SessionId,
            (__int64)v29,
            a8,
            a9,
            a10,
            a11,
            (char *)&v33);
    if ( v16 >= 0 )
    {
      ObInitializeFastReference((__int64 *)(a2 + 584), (__int64)v28);
      if ( a4 || (_BYTE)v33 )
      {
        *v15 = 1;
      }
      if ( HIBYTE(v33) )
      {
        v15[1] = 1;
      }
      if ( !v15[1] && v34 )
      {
        v21 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
        v16 = PspIdentityBasedJobBreakaway(v21, v28, v15 + 1);
      }
    }
    if ( *v15 || *(int *)(a1 + 1872) < 0 || (*(_DWORD *)(a2 + 1532) & 0x800000) != 0 && !*(_QWORD *)(a1 + 1888) )
    {
      v26 = _InterlockedIncrement64(&PsNextSecurityDomain);
    }
    else
    {
      v26 = *(_QWORD *)(a1 + 1888);
    }
    *(_QWORD *)(a2 + 1888) = v26;
    *(_QWORD *)(a2 + 1896) = v26;
    if ( v21 )
    {
      ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v21, 1953261124LL);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 584) = 0LL;
    SeAssignPrimaryToken(a2, a3);
  }
  return (unsigned int)v16;
}
