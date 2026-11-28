/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180097950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x180097B2C (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180097CA4 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180097DF4 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x1800BF9E0 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?IsHintSupported@CEdgeInvoker@@UEAAHXZ @ 0x18037A4D0 (-IsHintSupported@CEdgeInvoker@@UEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CEdgeUiManager::MouseHitCornerOrEdge(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        char a4,
        struct tagPOINT a5,
        bool *a6,
        struct IEdgeUiMouseInvocation **a7)
{
  bool *v8; // r12
  int v9; // r14d
  CEdgeUiManager *v10; // r15
  unsigned int v11; // eax
  __int64 v12; // rsi
  struct IEdgeUiMouseInvocation *v13; // rbx
  int (__fastcall *v14)(struct IEdgeUiMouseInvocation *, GUID *, CEdgeInvoker **); // rdi
  bool v15; // r9
  __int64 (__fastcall *v16)(CEdgeInvoker *__hidden); // rax
  int IsHintSupported; // eax
  CEdgeInvoker *v18; // rcx
  struct IEdgeUiMouseInvocation *v19; // rcx
  CEdgeInvoker *v21[3]; // [rsp+30h] [rbp-18h] BYREF
  struct IEdgeUiMouseInvocation *v22; // [rsp+90h] [rbp+48h] BYREF
  struct IEdgeUiInput *v23; // [rsp+98h] [rbp+50h]
  bool v24; // [rsp+A0h] [rbp+58h]
  char v25; // [rsp+A8h] [rbp+60h]

  v25 = a4;
  v24 = a3;
  v23 = a2;
  v8 = a6;
  *a6 = 0;
  *a7 = 0LL;
  v9 = -2147024809;
  v10 = (CEdgeUiManager *)((char *)this - 160);
  v11 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 160, a2);
  v12 = (int)v11;
  if ( (v11 - 2 <= 1 || v11 - 4 <= 3)
    && !(unsigned __int8)CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v10, v11) )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v9 = CEdgeUiManager::_AcquireMouseInvokerForEdge(v10, (unsigned int)v12, &v22);
    if ( v9 >= 0 )
    {
      v21[0] = 0LL;
      v13 = v22;
      v14 = **(int (__fastcall ***)(struct IEdgeUiMouseInvocation *, GUID *, CEdgeInvoker **))v22;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
      if ( (v14(v13, &GUID_dec04b18_357e_41d8_9b71_b991243bea34, v21) < 0
         || ((v16 = *(__int64 (__fastcall **)(CEdgeInvoker *__hidden))(*(_QWORD *)v21[0] + 32LL),
              v16 != CEdgeInvoker::IsHintSupported)
           ? (IsHintSupported = ((__int64 (*)(void))v16)())
           : (IsHintSupported = CEdgeInvoker::IsHintSupported(v21[0])),
             IsHintSupported))
        && (LOBYTE(a6) = 0, (int)CEdgeUiManager::_TryShowEdgeHint(v10, v23, v24, v15, a5, (bool *)&a6) >= 0)
        && (_BYTE)a6
        && !v25 )
      {
        *v8 = 1;
        v9 = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
        if ( v22 )
          (*(void (__fastcall **)(struct IEdgeUiMouseInvocation *))(*(_QWORD *)v22 + 8LL))(v22);
        *a7 = v22;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&EdgeUi_Invoke_Mouse_HitSingleEdge,
            *(unsigned int *)&asc_18041B408[4 * v12]);
      }
      v18 = v21[0];
      if ( v21[0] )
      {
        v21[0] = 0LL;
        (*(void (__fastcall **)(CEdgeInvoker *))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    v19 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(struct IEdgeUiMouseInvocation *))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  return (unsigned int)v9;
}
