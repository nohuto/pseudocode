/*
 * XREFs of ?OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180430C90
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180150B74 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::OnGetDefaultAccessibilityAction(
        CScopeDialog *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  const unsigned __int16 *v6; // rcx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0;
  result = 2147500037LL;
  if ( *((_QWORD *)this + 21) )
  {
    if ( *((_QWORD *)this + 20) )
    {
      if ( *((_QWORD *)this + 22) )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, int *))(**((_QWORD **)this + 4) + 112LL))(
                   *((_QWORD *)this + 4),
                   a2,
                   &v7);
        if ( (int)result >= 0 )
        {
          if ( v7 == 1 )
          {
LABEL_9:
            v6 = (const unsigned __int16 *)*((_QWORD *)this + 20);
            return SHSysAllocString(v6, a3);
          }
          if ( v7 != 2 )
          {
            if ( v7 != 3 )
            {
              if ( v7 == 4 )
                goto LABEL_9;
LABEL_13:
              v6 = (const unsigned __int16 *)*((_QWORD *)this + 22);
              return SHSysAllocString(v6, a3);
            }
            if ( (*((_BYTE *)this + 56) & 4) != 0 )
              goto LABEL_13;
          }
          v6 = (const unsigned __int16 *)*((_QWORD *)this + 21);
          return SHSysAllocString(v6, a3);
        }
      }
    }
  }
  return result;
}
