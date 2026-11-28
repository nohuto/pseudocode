/*
 * XREFs of ?GetMarshalSizeMax@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18033EE60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMarshalByValue::GetMarshalSizeMax(
        CMarshalByValue *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 v8; // rax
  int v9; // ecx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  *a7 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(CMarshalByValue *, _QWORD, void *))(*(_QWORD *)this + 112LL))(this, a4, a3) )
  {
    *a7 = 0;
    v8 = *(_QWORD *)this;
    v11 = 0LL;
    v9 = (*(__int64 (__fastcall **)(CMarshalByValue *, __int64 *))(v8 + 96))(this, &v11);
    if ( v9 >= 0 )
    {
      if ( HIDWORD(v11) )
        return (unsigned int)-2147418113;
      else
        *a7 = v11;
    }
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)v9;
}
