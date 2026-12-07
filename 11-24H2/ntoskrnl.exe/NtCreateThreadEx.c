/*
 * XREFs of NtCreateThreadEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspBuildCreateProcessContext
 *     PspCreateThread
 *     PspDeleteCreateProcessContext
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 */

NTSTATUS NtCreateThreadEx(
        PHANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        PUSER_THREAD_START_ROUTINE StartRoutine,
        PVOID Argument,
        ULONG CreateFlags,
        SIZE_T ZeroBits,
        SIZE_T StackSize,
        SIZE_T MaximumStackSize,
        PPS_ATTRIBUTE_LIST AttributeList)
{
  ULONG *v13; // r12
  char *v14; // r14
  ULONG *v15; // rbx
  __int64 v16; // rcx
  NTSTATUS result; // eax
  _DWORD *v18; // rdi
  ULONG64 v19; // r12
  unsigned __int64 v20; // rax
  void *v21; // rsp
  NTSTATUS Thread; // ebx
  ULONG v23[8]; // [rsp+50h] [rbp-70h] BYREF
  __int64 v24; // [rsp+80h] [rbp-40h]
  _WORD v25[12]; // [rsp+88h] [rbp-38h] BYREF
  char v26; // [rsp+A0h] [rbp-20h] BYREF
  SIZE_T v27; // [rsp+A8h] [rbp-18h]
  SIZE_T v28; // [rsp+B0h] [rbp-10h]
  SIZE_T v29; // [rsp+B8h] [rbp-8h]
  ULONG ContextLength; // [rsp+C0h] [rbp+0h] BYREF
  ULONG ContextFlags[2]; // [rsp+C8h] [rbp+8h] BYREF
  PUSER_THREAD_START_ROUTINE v32; // [rsp+D0h] [rbp+10h]
  PVOID v33; // [rsp+D8h] [rbp+18h]
  PUSER_THREAD_START_ROUTINE v34; // [rsp+E0h] [rbp+20h]
  PCONTEXT_EX ContextEx; // [rsp+E8h] [rbp+28h] BYREF
  __int64 v36; // [rsp+F0h] [rbp+30h]
  ULONG *v37; // [rsp+F8h] [rbp+38h]
  PCOBJECT_ATTRIBUTES v38; // [rsp+100h] [rbp+40h]
  _BYTE v39[24]; // [rsp+108h] [rbp+48h] BYREF
  __int64 v40; // [rsp+120h] [rbp+60h]
  __int64 v41; // [rsp+148h] [rbp+88h]
  __int16 v42; // [rsp+150h] [rbp+90h]
  int v43; // [rsp+168h] [rbp+A8h]

  v38 = ObjectAttributes;
  LODWORD(v32) = DesiredAccess;
  v34 = StartRoutine;
  v33 = Argument;
  *(_QWORD *)ContextFlags = 0LL;
  ContextEx = 0LL;
  ContextLength = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( (CreateFlags & 0xFFFFFF80) != 0 )
  {
    return STATUS_INVALID_PARAMETER_7;
  }
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v16 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ThreadHandle < 0x7FFFFFFF0000LL )
    {
      v16 = (__int64)ThreadHandle;
    }
    *(_QWORD *)v16 = *(_QWORD *)v16;
  }
  memset_0(v39, 0, 0x260uLL);
  if ( !AttributeList
    || (result = PspBuildCreateProcessContext(
                   (__int64 *)AttributeList,
                   KeGetCurrentThread()->PreviousMode,
                   1,
                   (__int64)v39),
        result >= 0) )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               2,
               (__int64)PsProcessType,
               KeGetCurrentThread()->PreviousMode,
               'rCsP',
               ContextFlags,
               0LL,
               0LL);
    if ( result >= 0 )
    {
      v18 = *(_DWORD **)ContextFlags;
      if ( (*(_BYTE *)(*(_QWORD *)ContextFlags + 368LL) & 1) == 0 )
      {
        v14 = &v26;
        v26 = 0;
        v28 = StackSize;
        v29 = MaximumStackSize;
        v27 = ZeroBits;
        v37 = v23;
        memset_0(v23, 0, 0x48uLL);
        v19 = (v18[469] & 0x4000) != 0 ? 0x800 : 0;
        ContextFlags[0] = (v18[469] & 0x4000) != 0 ? 1048651 : 1048587;
        v36 = qword_140FC8480;
        RtlGetExtendedContextLength2(ContextFlags[0], &ContextLength, (unsigned int)v19);
        v20 = ContextLength + 15LL;
        if ( v20 <= ContextLength )
        {
          v20 = 0xFFFFFFFFFFFFFF0LL;
        }
        v21 = alloca(v20 & 0xFFFFFFFFFFFFFFF0uLL);
        v15 = v23;
        memset_0(v23, 0, ContextLength);
        RtlInitializeExtendedContext2((PCONTEXT)v23, ContextFlags[0], &ContextEx, v19);
        v41 = v36;
        v32 = v34;
        *(_QWORD *)&v25[1] = 0x2B0053002B002BLL;
        v25[5] = 43;
        strcpy((char *)v25, "3");
        HIDWORD(v24) = 8064;
        v42 = 639;
        v43 = 8064;
        v13 = v37;
      }
      ObfDereferenceObjectWithTag(v18, 'rCsP');
      Thread = PspCreateThread(
                 (__int64)ThreadHandle,
                 (int)v32,
                 (__int64)v38,
                 (ULONG_PTR)ProcessHandle,
                 0LL,
                 (__int64)v39,
                 v40,
                 (__int64)v15,
                 v13,
                 CreateFlags,
                 (__int64)v34,
                 (__int64)v33,
                 (__int64)v14);
      PspDeleteCreateProcessContext((__int64)v39);
      return Thread;
    }
  }
  return result;
}
