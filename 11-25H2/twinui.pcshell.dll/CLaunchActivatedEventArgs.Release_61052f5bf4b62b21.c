/*
 * XREFs of ?Release@CLaunchActivatedEventArgs@@UEAAKXZ
 * Callers:
 *     ?Release@CLaunchActivatedEventArgs@@W7EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WBA@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WBAA@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WBI@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WCA@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WJI@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WKA@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WKI@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WNI@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WOI@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WPA@EAAKXZ
 *     ?Release@CLaunchActivatedEventArgs@@WPI@EAAKXZ
 * Callees:
 *     ?DecrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLaunchActivatedEventArgs::Release(CLaunchActivatedEventArgs *this)
{
  signed __int64 v1; // rax
  CLaunchActivatedEventArgs *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 34);
  v2 = this;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      return 2147483646;
    }
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 34, v1 - 1, v1);
    if ( v4 == v1 )
    {
      goto LABEL_5;
    }
  }
  v3 = Microsoft::WRL::Details::StrongReference::DecrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
LABEL_5:
  if ( !v3 )
  {
    if ( v2 )
    {
      (*(void (__fastcall **)(CLaunchActivatedEventArgs *, __int64))(*(_QWORD *)v2 + 72LL))(v2, 1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v3;
}
