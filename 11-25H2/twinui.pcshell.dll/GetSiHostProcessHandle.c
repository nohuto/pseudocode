/*
 * XREFs of ?GetSiHostProcessHandle@@YAJKPEAPEAX@Z
 * Callers:
 *     ?SnapshotCpuCyclesUsedBySiHost@XamlLauncherState@@AEAAJPEA_K@Z
 *     ?v_PublishServices@UwpWindowEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 *     ?v_PublishServices@WindowEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetSiHostProcessHandle(DWORD a1, void **a2)
{
  HRESULT Instance; // ebx
  struct IUnknown *v5; // rcx
  int ServerProcessHandle; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IUnknown *ppv; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &GUID_6b3b8d23_fa8d_40b9_8dbd_b950333e2c52,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    ServerProcessHandle = IUnknown_GetServerProcessHandle(ppv, a1, a2);
    Instance = ServerProcessHandle;
    if ( ServerProcessHandle >= 0 )
    {
      Instance = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        14LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\ShellInfrastructureHelpers.h",
        (const char *)(unsigned int)ServerProcessHandle);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    v5 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->Release)(v5);
    }
  }
  return (unsigned int)Instance;
}
