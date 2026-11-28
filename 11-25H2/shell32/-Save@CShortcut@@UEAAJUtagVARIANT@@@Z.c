/*
 * XREFs of ?Save@CShortcut@@UEAAJUtagVARIANT@@@Z @ 0x180564E60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShortcut::Save(CShortcut *this, struct tagVARIANT *a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // eax
  __int64 (__fastcall *v6)(__int64, PCWSTR, __int64); // rbx
  PCWSTR v7; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
    v9 = 0LL;
    v3 = (**v4)(v4, &GUID_0000010b_0000_0000_c000_000000000046, &v9);
    if ( v3 >= 0 )
    {
      if ( a2->vt == 10 && a2->lVal == -2147352572 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, 0LL, 0LL);
      }
      else
      {
        v6 = *(__int64 (__fastcall **)(__int64, PCWSTR, __int64))(*(_QWORD *)v9 + 48LL);
        v7 = VariantToStringWithDefault(a2, &pszStart);
        v5 = v6(v9, v7, 1LL);
      }
      v3 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v3;
}
