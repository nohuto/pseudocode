/*
 * XREFs of ?Open@CompositionObject@@SAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 * Callers:
 *     W32CalloutDispatchWorker
 * Callees:
 *     ?IsValid@CInputSink@@UEBA_NXZ
 *     ?Open@CInputSink@@UEAAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionObject::Open(struct _WIN32_OPENMETHOD_PARAMETERS *a1)
{
  __int64 v1; // rdi
  CInputSink *v3; // rcx
  __int64 (*v4)(void); // rax
  char IsValid; // al
  __int64 v6; // r8
  int ProcessSessionId; // eax
  CInputSink *v8; // rcx
  __int64 (__fastcall *v9)(CInputSink *, struct _WIN32_OPENMETHOD_PARAMETERS *, __int64); // rax

  v1 = *((_QWORD *)a1 + 4);
  v3 = *(CInputSink **)(v1 + 8);
  v4 = **(__int64 (***)(void))v3;
  if ( (char *)v4 == (char *)CInputSink::IsValid )
  {
    IsValid = CInputSink::IsValid(v3);
  }
  else
  {
    IsValid = v4();
  }
  if ( !IsValid )
  {
    return 3221225506LL;
  }
  if ( !(unsigned __int8)PsIsSystemProcess(*((_QWORD *)a1 + 3)) )
  {
    ProcessSessionId = PsGetProcessSessionIdEx(*((_QWORD *)a1 + 3));
    if ( ProcessSessionId == -1 || ProcessSessionId != *(_DWORD *)v1 )
    {
      return 3221225506LL;
    }
  }
  v8 = *(CInputSink **)(v1 + 8);
  v9 = *(__int64 (__fastcall **)(CInputSink *, struct _WIN32_OPENMETHOD_PARAMETERS *, __int64))(*(_QWORD *)v8 + 24LL);
  if ( v9 == CInputSink::Open )
  {
    return CInputSink::Open(v8, a1, v6);
  }
  else
  {
    return ((__int64 (__fastcall *)(CInputSink *, struct _WIN32_OPENMETHOD_PARAMETERS *))v9)(v8, a1);
  }
}
