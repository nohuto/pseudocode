/*
 * XREFs of ?ProcessInteractions@CGestureTargetingManager@@SAXPEAUIManipulationContext@@W4InputType@@@Z
 * Callers:
 *     ?CalculateFrameTargets@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessInteractionTree@CGestureTargetingManager@@CAJPEBUIManipulationContext@@PEAUIInteractionResource@@W4InputType@@PEAUInteractionAxisGroup@@3PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUInteractionAxis@@PEAW4InteractionState@@PEAPEAU3@7@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::BypassGestureTargeting
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGestureTargetingManager::ProcessInteractions(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rax
  void (__fastcall ***v5)(_QWORD); // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  void (__fastcall ***v8)(_QWORD); // rax
  void (__fastcall ***v9)(_QWORD); // rcx
  __int64 v10; // rsi
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(__int64 *, _BOOL8 *); // rsi
  int v17; // [rsp+50h] [rbp-79h] BYREF
  void (__fastcall ***v18)(_QWORD); // [rsp+58h] [rbp-71h] BYREF
  void (__fastcall ***v19)(_QWORD); // [rsp+60h] [rbp-69h] BYREF
  _BOOL8 v20; // [rsp+68h] [rbp-61h] BYREF
  void (__fastcall ***v21)(_QWORD); // [rsp+70h] [rbp-59h] BYREF
  __int16 v22; // [rsp+78h] [rbp-51h] BYREF
  char v23; // [rsp+7Ah] [rbp-4Fh]
  __int128 v24; // [rsp+80h] [rbp-49h] BYREF
  __int64 v25; // [rsp+90h] [rbp-39h]
  int v26; // [rsp+98h] [rbp-31h]
  __int16 v27; // [rsp+A0h] [rbp-29h] BYREF
  char v28; // [rsp+A2h] [rbp-27h]
  __int128 v29; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-11h]
  int v31; // [rsp+C0h] [rbp-9h]
  __int128 v32; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+Fh]
  int v34; // [rsp+E0h] [rbp+17h]
  int v35; // [rsp+E8h] [rbp+1Fh] BYREF
  __int64 v36; // [rsp+ECh] [rbp+23h]
  int v37; // [rsp+F4h] [rbp+2Bh]

  v2 = *a1;
  v18 = 0LL;
  v19 = 0LL;
  v5 = (void (__fastcall ***)(_QWORD))(*(__int64 (__fastcall **)(__int64 *))(v2 + 112))(a1);
  v6 = (__int64)v5;
  if ( v5 )
  {
    (**v5)(v5);
  }
  v35 = 0;
  v36 = 0LL;
  v37 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v24 = 0LL;
  v31 = 0;
  v32 = 0LL;
  v27 = 0;
  v28 = 0;
  v25 = 0LL;
  v26 = 0;
  v22 = 0;
  v23 = 0;
  v33 = 0LL;
  v34 = 0;
  v17 = 3;
  if ( anonymous_namespace_::BypassGestureTargeting(a1, a2) )
  {
    v7 = *a1;
    v17 = 2;
    v8 = (void (__fastcall ***)(_QWORD))(*(__int64 (__fastcall **)(__int64 *))(v7 + 16))(a1);
    v9 = v18;
    v10 = (__int64)v8;
    if ( v18 != v8 )
    {
      if ( v8 )
      {
        (**v8)(v8);
      }
      v9 = (void (__fastcall ***)(_QWORD))v10;
      v18 = (void (__fastcall ***)(_QWORD))v10;
    }
  }
  else
  {
    v9 = v18;
  }
  v11 = v17;
  if ( v17 != 3 )
  {
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v18);
  if ( (int)CGestureTargetingManager::ProcessInteractionTree(
              (__int64)a1,
              v6,
              a2,
              (__int64)&v27,
              (__int64)&v22,
              (__int64)&v32,
              (__int64)&v35,
              &v17,
              (__int64 *)&v18,
              (__int64 *)&v19) < 0 )
  {
    goto LABEL_11;
  }
  v11 = v17;
  if ( v17 != 3 )
  {
    v9 = v18;
LABEL_20:
    if ( v11 != 4 )
    {
      v21 = v9;
      v20 = v11 != 1;
      if ( v9 )
      {
        (**v9)(v9);
        v11 = v17;
      }
      if ( v11 == 2 )
      {
        v14 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 112))(a1);
        if ( v18 == (void (__fastcall ***)(_QWORD))v14 )
        {
          Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v21);
        }
      }
      (*(void (__fastcall **)(__int64 *, _BOOL8 *))(*a1 + 88))(a1, &v20);
      Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v21);
    }
  }
  v15 = *a1;
  v20 = 1LL;
  v21 = v19;
  v16 = *(void (__fastcall **)(__int64 *, _BOOL8 *))(v15 + 104);
  if ( v19 )
  {
    (**v19)(v19);
  }
  v16(a1, &v20);
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v21);
LABEL_11:
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)&v32);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)&v24);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)&v29);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v12 = (__int64)v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  }
  v13 = (__int64)v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  }
}
