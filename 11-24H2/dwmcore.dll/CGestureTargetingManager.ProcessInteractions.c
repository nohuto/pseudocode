/*
 * XREFs of ?ProcessInteractions@CGestureTargetingManager@@SAXPEAUIManipulationContext@@W4InputType@@@Z
 * Callers:
 *     ?CalculateFrameTargets@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessInteractionTree@CGestureTargetingManager@@CAJPEBUIManipulationContext@@PEAUIInteractionResource@@W4InputType@@PEAUInteractionAxisGroup@@3PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUInteractionAxis@@PEAW4InteractionState@@PEAPEAU3@7@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::BypassGestureTargeting
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGestureTargetingManager::ProcessInteractions(CManipulationContext *a1, unsigned int a2)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  CInteractionContextWrapper *v6; // rbx
  __int64 v7; // rax
  CInteractionContextWrapper *v8; // rax
  CInteractionContextWrapper *v9; // r14
  int v10; // eax
  CInteractionContextWrapper *v11; // rax
  __int64 v12; // rax
  void (__fastcall *v13)(CManipulationContext *, unsigned __int64 *); // rbx
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  CInteractionContextWrapper *v16; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  CInteractionContextWrapper *v18; // [rsp+68h] [rbp-98h] BYREF
  CInteractionContextWrapper *v19; // [rsp+70h] [rbp-90h] BYREF
  CInteractionContextWrapper *v20; // [rsp+78h] [rbp-88h] BYREF
  __int16 v21; // [rsp+80h] [rbp-80h] BYREF
  char v22; // [rsp+82h] [rbp-7Eh]
  __int128 v23; // [rsp+88h] [rbp-78h] BYREF
  __int64 v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h]
  __int16 v26; // [rsp+A8h] [rbp-58h] BYREF
  char v27; // [rsp+AAh] [rbp-56h]
  __int128 v28; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-40h]
  int v30; // [rsp+C8h] [rbp-38h]
  __int128 v31; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-20h]
  int v33; // [rsp+E8h] [rbp-18h]
  _DWORD v34[4]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = 0;
  v16 = 0LL;
  v19 = 0LL;
  v20 = (CInteractionContextWrapper *)(*(__int64 (__fastcall **)(CManipulationContext *))(v2 + 112))(a1);
  v6 = v20;
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v20);
  v34[1] = 0;
  v34[2] = 0;
  v34[3] = 0;
  v28 = 0LL;
  v34[0] = 0;
  v23 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  v30 = 0;
  v26 = 0;
  v27 = 0;
  v24 = 0LL;
  v25 = 0;
  v21 = 0;
  v22 = 0;
  v32 = 0LL;
  v33 = 0;
  v15 = 3;
  if ( anonymous_namespace_::BypassGestureTargeting(a1, a2) )
  {
    v7 = *(_QWORD *)a1;
    v15 = 2;
    v8 = (CInteractionContextWrapper *)(*(__int64 (__fastcall **)(CManipulationContext *))(v7 + 16))(a1);
    v9 = v8;
    if ( v16 != v8 )
    {
      v17 = (unsigned __int64)v8;
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef((CMILRefCountImpl **)&v17);
      v17 = (unsigned __int64)v16;
      v16 = v9;
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease((CInteractionContextWrapper **)&v17);
    }
  }
  v10 = v15;
  if ( v15 != 3 )
  {
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v16);
  if ( (int)CGestureTargetingManager::ProcessInteractionTree(
              (__int64)a1,
              v6,
              a2,
              (__int64)&v26,
              (__int64)&v21,
              (CInteractionContextWrapper *)&v31,
              (__int64)v34,
              &v15,
              &v16,
              &v19) >= 0 )
  {
    v10 = v15;
    if ( v15 == 3 )
    {
LABEL_12:
      v12 = *(_QWORD *)a1;
      v17 = 1LL;
      v18 = v19;
      v13 = *(void (__fastcall **)(CManipulationContext *, unsigned __int64 *))(v12 + 104);
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v18);
      v13(a1, &v17);
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v18);
      goto LABEL_13;
    }
LABEL_7:
    if ( v10 != 4 )
    {
      LOBYTE(v3) = v10 != 1;
      v18 = v16;
      v17 = v3;
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v18);
      if ( v15 == 2 )
      {
        v11 = (CInteractionContextWrapper *)(*(__int64 (__fastcall **)(CManipulationContext *))(*(_QWORD *)a1 + 112LL))(a1);
        if ( v16 == v11 )
        {
          Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v18);
        }
      }
      (*(void (__fastcall **)(CManipulationContext *, unsigned __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v17);
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v18);
    }
    goto LABEL_12;
  }
LABEL_13:
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v31);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v23);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v28);
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v19);
  return Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v16);
}
