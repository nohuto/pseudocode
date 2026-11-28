/*
 * XREFs of ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x1800208DC
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1800207B4 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 *     ?SetWindow@ShellBindContextHelper@wil@@QEAAJPEAUHWND__@@@Z @ 0x180129C3C (-SetWindow@ShellBindContextHelper@wil@@QEAAJPEAUHWND__@@@Z.c)
 *     ??1?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCAD0 (--1-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180020910 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleW.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>::Release(v1);
  }
  return result;
}
