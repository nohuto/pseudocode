/*
 * XREFs of ?ProcessInteractionTree@CGestureTargetingManager@@CAJPEBUIManipulationContext@@PEAUIInteractionResource@@W4InputType@@PEAUInteractionAxisGroup@@3PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUInteractionAxis@@PEAW4InteractionState@@PEAPEAU3@7@Z
 * Callers:
 *     ?ProcessInteractions@CGestureTargetingManager@@SAXPEAUIManipulationContext@@W4InputType@@@Z
 *     ?ProcessInteractionTree@CGestureTargetingManager@@CAJPEBUIManipulationContext@@PEAUIInteractionResource@@W4InputType@@PEAUInteractionAxisGroup@@3PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUInteractionAxis@@PEAW4InteractionState@@PEAPEAU3@7@Z
 * Callees:
 *     ??_GInteractionConfigurationGroup@@QEAAPEAXI@Z
 *     ?GetInteractionContext@CInteractionRoot@@UEBAJW4InputType@@PEAPEAUIInteractionContextWrapper@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessInteractionTree@CGestureTargetingManager@@CAJPEBUIManipulationContext@@PEAUIInteractionResource@@W4InputType@@PEAUInteractionAxisGroup@@3PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUInteractionAxis@@PEAW4InteractionState@@PEAPEAU3@7@Z
 *     ?RemoveAt@?$DynArray@PEAVCScratchRenderTargetBitmap@@$0A@@@QEAAJI@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::DisableBufferingForInteraction
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RemoveCountFromEndOfArray_AxisWithType_
 */

__int64 __fastcall CGestureTargetingManager::ProcessInteractionTree(
        __int64 a1,
        CInteractionContextWrapper *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        CInteractionContextWrapper *a6,
        __int64 a7,
        _DWORD *a8,
        CInteractionContextWrapper **a9,
        CInteractionContextWrapper **a10)
{
  CInteractionContextWrapper *v12; // rdi
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64, CInteractionContextWrapper *); // rax
  InteractionConfigurationGroup *v16; // rax
  __int64 v17; // rcx
  InteractionConfigurationGroup *v18; // rbx
  int InteractionContext; // eax
  int v20; // esi
  __int64 v21; // rcx
  __int64 (__fastcall *v23)(__int64, InteractionConfigurationGroup *, _QWORD); // rdi
  unsigned int v24; // ebx
  int v25; // ebx
  int i; // ebx
  __int64 (__fastcall *v27)(CInteractionContextWrapper *, __int64, __int64, __int64, CInteractionContextWrapper *, __int64, _DWORD *, __int128 *); // rax
  float v28; // xmm1_4
  unsigned int v29; // edx
  CInteractionContextWrapper **v30; // rbx
  CInteractionContextWrapper *v31; // [rsp+50h] [rbp-81h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-79h]
  __int64 v33; // [rsp+60h] [rbp-71h] BYREF
  InteractionConfigurationGroup *v34[2]; // [rsp+68h] [rbp-69h]
  int v35; // [rsp+78h] [rbp-59h] BYREF
  int v36; // [rsp+7Ch] [rbp-55h] BYREF
  int v37; // [rsp+80h] [rbp-51h] BYREF
  __int64 v38; // [rsp+88h] [rbp-49h]
  __int64 v39; // [rsp+90h] [rbp-41h]
  __int64 v40; // [rsp+98h] [rbp-39h]
  CInteractionContextWrapper **v41; // [rsp+A0h] [rbp-31h]
  CInteractionContextWrapper **v42; // [rsp+A8h] [rbp-29h]
  __int128 v43; // [rsp+B0h] [rbp-21h] BYREF

  v12 = a6;
  v39 = a5;
  *a8 = 3;
  *a9 = 0LL;
  v42 = a10;
  *a10 = 0LL;
  v14 = *(_QWORD *)a1;
  v41 = a9;
  v38 = a4;
  v32 = a3;
  v15 = *(__int64 (__fastcall **)(__int64, CInteractionContextWrapper *))(v14 + 32);
  v31 = a6;
  v16 = (InteractionConfigurationGroup *)v15(a1, a2);
  v17 = *(_QWORD *)a1;
  v18 = v16;
  v34[0] = v16;
  v33 = 0LL;
  v36 = 0;
  v37 = 0;
  v35 = 0;
  v40 = (*(__int64 (__fastcall **)(__int64))(v17 + 112))(a1);
  *(_QWORD *)&v43 = *(_QWORD *)(*(_QWORD *)v40 + 128LL);
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease(&v33);
  if ( (__int64 (__fastcall *)(__int64, int, _QWORD *))v43 == CInteractionRoot::GetInteractionContext )
  {
    InteractionContext = CInteractionRoot::GetInteractionContext(v40, a3, &v33);
  }
  else
  {
    InteractionContext = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *))v43)(v40, a3, &v33);
  }
  v20 = InteractionContext;
  if ( InteractionContext >= 0 )
  {
    v20 = (*(__int64 (__fastcall **)(CInteractionContextWrapper *, __int64, __int64, int *, __int64, int *, CInteractionContextWrapper *, int *))(*(_QWORD *)a2 + 24LL))(
            a2,
            v33,
            v38,
            &v36,
            v39,
            &v37,
            a6,
            &v35);
    if ( v20 >= 0 )
    {
      if ( v18 )
      {
        v23 = *(__int64 (__fastcall **)(__int64, InteractionConfigurationGroup *, _QWORD))(*(_QWORD *)a1 + 56LL);
        v24 = v23(a1, v18, v32);
        if ( (unsigned int)v23(a1, a2, v32) > v24
          || (v25 = (int)v34[0],
              (*(__int64 (__fastcall **)(__int64, InteractionConfigurationGroup *))(*(_QWORD *)a1 + 40LL))(a1, v34[0])) )
        {
          v12 = v31;
        }
        else
        {
          v12 = v31;
          if ( !(*(unsigned int (__fastcall **)(CInteractionContextWrapper *))(*(_QWORD *)a2 + 152LL))(a2) )
          {
            v20 = CGestureTargetingManager::ProcessInteractionTree(
                    a1,
                    v25,
                    v32,
                    v38,
                    v39,
                    (__int64)v31,
                    a7,
                    (__int64)a8,
                    (__int64)v41,
                    (__int64)v42);
            if ( v20 < 0 )
            {
              goto LABEL_5;
            }
          }
        }
      }
      for ( i = v35; i; --i )
      {
        v29 = *((_DWORD *)v12 + 6) - 1;
        v34[0] = *(InteractionConfigurationGroup **)(*(_QWORD *)v12 + 8LL * v29);
        DynArray<CScratchRenderTargetBitmap *,0>::RemoveAt((__int64 *)v12, v29);
        if ( v34[0] )
        {
          InteractionConfigurationGroup::`scalar deleting destructor'(v34[0]);
        }
      }
      if ( *a8 == 3 )
      {
        v27 = *(__int64 (__fastcall **)(CInteractionContextWrapper *, __int64, __int64, __int64, CInteractionContextWrapper *, __int64, _DWORD *, __int128 *))(*(_QWORD *)a2 + 32LL);
        v43 = 0LL;
        v20 = v27(a2, a7, v38, v39, v12, v33, a8, &v43);
        WORD1(v34[0]) = 0;
        if ( *(_BYTE *)a7 || (LOBYTE(v34[0]) = 0, (_BYTE)v43) )
        {
          LOBYTE(v34[0]) = 1;
        }
        if ( *(_BYTE *)(a7 + 1) || (BYTE1(v34[0]) = 0, BYTE1(v43)) )
        {
          BYTE1(v34[0]) = 1;
        }
        v28 = *((float *)&v43 + 2) + *(float *)(a7 + 8);
        *((float *)v34 + 1) = *((float *)&v43 + 1) + *(float *)(a7 + 4);
        *(float *)&v34[1] = v28;
        *((float *)&v34[1] + 1) = *((float *)&v43 + 3) + *(float *)(a7 + 12);
        *(_OWORD *)a7 = *(_OWORD *)v34;
        if ( v20 >= 0 && *a8 == 2
          || *a8 == 1 && anonymous_namespace_::DisableBufferingForInteraction(a1, (__int64)a2, v32) )
        {
          *a8 = 2;
          v31 = a2;
          Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v31);
          Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v31);
          v20 = 0;
          *v41 = a2;
          Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v31);
        }
        else if ( v20 < 0 )
        {
          goto LABEL_5;
        }
        if ( *a8 == 4 )
        {
          v30 = v42;
          *a8 = 3;
          if ( !*v30 )
          {
            v31 = a2;
            Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v31);
            Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v31);
            *v30 = a2;
            v20 = 0;
            Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v31);
          }
        }
      }
      RemoveCountFromEndOfArray_AxisWithType_(v36, v38 + 8);
      RemoveCountFromEndOfArray_AxisWithType_(v37, v39 + 8);
    }
  }
LABEL_5:
  v21 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  }
  return (unsigned int)v20;
}
