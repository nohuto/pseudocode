/*
 * XREFs of ?RestoreTaskCompletionCategory@CAppInstanceView@@UEAAJXZ @ 0x1802931C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIHostedApplicationTaskCompletion@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationTaskCompletion@@@WRL@Microsoft@@@Details@12@@Z @ 0x180286AA8 (--$As@UIHostedApplicationTaskCompletion@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::RestoreTaskCompletionCategory(CAppInstanceView *this)
{
  __int64 (__fastcall ****v2)(_QWORD, GUID *, __int64 *); // rcx
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 272);
  if ( *v2 )
  {
    v3 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IHostedApplicationTaskCompletion>(v2, &v5);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, *((unsigned int *)this + 96));
  }
  else
  {
    v3 = -2147467259;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return (unsigned int)v3;
}
