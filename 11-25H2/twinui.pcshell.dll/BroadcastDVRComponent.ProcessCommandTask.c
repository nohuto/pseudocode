/*
 * XREFs of ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z
 * Callers:
 *     ?ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AEAAXK@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___::Run
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MapCommandToString@BroadcastDVRComponent@@AEAAPEBGW4_BCASTDVR_COMMAND@@@Z
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::ProcessCommandTask(__int64 a1, int a2)
{
  __int64 v4; // rsi
  __int64 (__fastcall ***v5)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  __int64 v6; // rax
  __int64 v7; // r14
  std::_Ref_count_base *v8; // r15
  const unsigned __int16 *v9; // rax
  HWND DesktopWindow; // r10
  HWND v11; // r11
  int v12; // eax
  int v13; // ecx
  int v14; // esi
  unsigned int v15; // r12d
  bool v16; // zf
  int v17; // r9d
  int v18; // ecx
  int v19; // r8d
  int v20; // edx
  LONG WindowLongW; // eax
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // edi
  int v26; // edi
  int v27; // edi
  int v28; // edi
  void *v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30[3]; // [rsp+48h] [rbp-18h] BYREF
  bool v31; // [rsp+A0h] [rbp+40h] BYREF
  void *Src; // [rsp+B0h] [rbp+50h] BYREF
  HWND v33; // [rsp+B8h] [rbp+58h] BYREF

  v4 = *(_QWORD *)(a1 + 304);
  v5 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v4;
  v30[0] = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v6 = *(_QWORD *)(a1 + 320);
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v5 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v30[0];
  }
  v7 = *(_QWORD *)(a1 + 312);
  v30[1] = v7;
  v8 = *(std::_Ref_count_base **)(a1 + 320);
  v30[2] = (__int64)v8;
  v33 = 0LL;
  v29 = 0LL;
  v9 = BroadcastDVRComponent::MapCommandToString(a1, a2);
  GameDVRTraceProvider::BroadcastDVRComponent_ProcessCommandTask(a2, v9);
  if ( v4 )
  {
    if ( *(_BYTE *)(v7 + 17) )
    {
      if ( v8 )
      {
        std::_Ref_count_base::_Decref(v8);
      }
      goto LABEL_63;
    }
    if ( !*(_QWORD *)v7 )
    {
      v31 = 0;
      Src = 0LL;
      BroadcastDVRComponent::EvaluateIfViewIsGame(a1, v5, v7 + 16, (char *)&v31, &v33, &v29, &Src);
      *(_QWORD *)v7 = v33;
      *(_QWORD *)(v7 + 8) = v29;
      if ( Src )
      {
        std::wstring::assign((void **)(v7 + 72), Src);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Src);
    }
    DesktopWindow = *(HWND *)v7;
    Src = *(void **)v7;
    v11 = *(HWND *)(v7 + 8);
    v17 = *(_DWORD *)(v7 + 56);
    v31 = (v17 & 2) != 0;
    v18 = (*(_BYTE *)(v7 + 16) != 0) | 0x40;
    if ( !*(_BYTE *)(v7 + 18) )
    {
      v18 = *(_BYTE *)(v7 + 16) != 0;
    }
    v19 = v18 | 2;
    if ( (v17 & 8) == 0 )
    {
      v19 = v18;
    }
    v14 = 16;
    v20 = v19 | 4;
    if ( (v17 & 0x10) == 0 )
    {
      v20 = v19;
    }
    v13 = v20 | 8;
    if ( (v17 & 0x20) == 0 )
    {
      v13 = v20;
    }
    v15 = v13 | 0x10;
    v16 = (v17 & 0x40) == 0;
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    Src = DesktopWindow;
    v11 = DesktopWindow;
    v31 = 1;
    v12 = (*(_BYTE *)(a1 + 449) != 0 ? 98 : 96) | 4;
    if ( !*(_BYTE *)(a1 + 450) )
    {
      v12 = *(_BYTE *)(a1 + 449) != 0 ? 98 : 96;
    }
    v13 = v12 | 8;
    if ( !*(_BYTE *)(a1 + 451) )
    {
      v13 = v12;
    }
    v14 = 16;
    v15 = v13 | 0x10;
    v16 = *(_BYTE *)(a1 + 452) == 0;
  }
  if ( v16 )
  {
    v15 = v13;
  }
  if ( !DesktopWindow )
  {
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v30);
    return;
  }
  WindowLongW = GetWindowLongW(v11, -16);
  if ( WindowLongW && (WindowLongW & 0x20000000) == 0 )
  {
    if ( a2 > 5 )
    {
      v25 = a2 - 6;
      if ( !v25 )
      {
        v14 = 20;
        goto LABEL_58;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        v14 = 21;
        goto LABEL_58;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        v14 = 22;
        goto LABEL_58;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        v14 = 23;
        goto LABEL_58;
      }
      if ( v28 == 1 )
      {
        v14 = 25;
        goto LABEL_58;
      }
    }
    else
    {
      if ( a2 == 5 )
      {
        v14 = 19;
        goto LABEL_58;
      }
      if ( !a2 )
      {
        v14 = 14;
        goto LABEL_58;
      }
      v22 = a2 - 1;
      if ( !v22 )
      {
        v14 = 15;
        goto LABEL_58;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
LABEL_58:
        BroadcastDVRComponent::SendShellNotificationToDVR(a1, v14, (HWND)Src, v15, 0, &v31, 0LL);
        if ( v31 && v7 )
        {
          *(_DWORD *)(v7 + 56) |= 2u;
        }
        goto LABEL_61;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        v14 = 17;
        goto LABEL_58;
      }
      if ( v24 == 1 )
      {
        v14 = 18;
        goto LABEL_58;
      }
    }
  }
LABEL_61:
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
LABEL_63:
  if ( v5 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v5)[2])(v5);
  }
}
