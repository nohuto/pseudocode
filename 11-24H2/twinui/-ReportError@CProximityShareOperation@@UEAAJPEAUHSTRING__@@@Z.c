/*
 * XREFs of ?ReportError@CProximityShareOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1803B4E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProximityShareOperation::ReportError(CProximityShareOperation *this, HSTRING a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, char *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PCWSTR); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, (__int64)&WPP_351590b8dbdf38ed1d3802126f011dd2_Traceguids);
  }
  v4 = *((_QWORD *)this + 5);
  v11 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v4 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  v6 = v5(v4, (char *)this + 48, &v11);
  if ( v6 >= 0 )
  {
    v7 = v11;
    v8 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v11 + 112LL);
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v6 = v8(v7, StringRawBuffer);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return (unsigned int)v6;
}
