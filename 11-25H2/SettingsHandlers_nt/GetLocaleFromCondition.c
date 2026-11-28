/*
 * XREFs of GetLocaleFromCondition @ 0x1802A2768
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1802842A8 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18028898C (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180288F2C (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180277CD4 (--1-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetLocaleFromCondition(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), int *a2)
{
  __int64 (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, LPCWSTR *); // rdi
  LCID v7; // eax
  int v8; // ecx
  LPCWSTR lpName; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v2 = *a1;
  v11 = 0LL;
  v4 = (*v2)(a1, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, &v11);
  if ( v4 >= 0 )
  {
    v5 = v11;
    lpName = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v11 + 120LL);
    CoTaskMemFree(0LL);
    v4 = v6(v5, &lpName);
    if ( v4 >= 0 )
    {
      v7 = LocaleNameToLCID(lpName, 0);
      v8 = 127;
      if ( v7 != 4096 )
        v8 = v7;
      *a2 = v8;
    }
    CoTaskMemFree((LPVOID)lpName);
  }
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::~com_ptr_t<ICreateObject,wil::err_returncode_policy>(&v11);
  return (unsigned int)v4;
}
