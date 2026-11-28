/*
 * XREFs of ?HostControlHasFocus@CLinguisticAlternativeGenerator@@UEAAJPEAH@Z @ 0x180341190
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006BFB0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLinguisticAlternativeGenerator::HostControlHasFocus(CLinguisticAlternativeGenerator *this, int *a2)
{
  int v4; // ebx
  struct IUnknown *v5; // rcx
  struct IUnknown *v6; // rcx
  struct IUnknown *v8; // [rsp+20h] [rbp-28h] BYREF
  struct IUnknown *v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown **))(**((_QWORD **)this + 4) + 56LL))(
         *((_QWORD *)this + 4),
         &v9);
  if ( !v4 )
  {
    v8 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown **))(**((_QWORD **)this + 9) + 128LL))(
           *((_QWORD *)this + 9),
           &v8);
    if ( v4 >= 0 && (unsigned int)SHIsSameObject(v9, v8) )
    {
      if ( *((_DWORD *)this + 26) )
        *a2 = *((_DWORD *)this + 26) == 1;
      else
        *a2 = 1;
    }
    v5 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->Release)(v5);
    }
  }
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v4;
}
