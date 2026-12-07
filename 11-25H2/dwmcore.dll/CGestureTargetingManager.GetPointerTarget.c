/*
 * XREFs of ?GetPointerTarget@CGestureTargetingManager@@SAJPEAVCManipulationFrame@@AEBUtagPOINTER_INFO@@PEBUIManipulationContext@@PEAUTargetingInfo@@@Z
 * Callers:
 *     ?TargetPointer@CManipulationManager@@IEAAXPEAVCManipulationContext@@PEAVCManipulationFrame@@KPEAPEAX@Z
 * Callees:
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?ConvertToInputType@@YA?AW4InputType@@KI@Z
 *     ?InternalAddRef@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDrop@TargetingInfo@@QEBA_NXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::AllSupportedWithSingleTarget
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGestureTargetingManager::GetPointerTarget(
        struct CManipulationFrame *a1,
        const struct tagPOINTER_INFO *a2,
        const struct IManipulationContext *a3,
        struct TargetingInfo *a4)
{
  unsigned int v7; // r12d
  int v8; // r13d
  _DWORD *v9; // rax
  int v10; // ecx
  CInteractionContextWrapper **v11; // rax
  CInteractionContextWrapper *v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rbx
  __int64 v15; // rax
  POINTER_FLAGS pointerFlags; // edx
  struct TargetingInfo *v17; // rcx
  CInteractionContextWrapper *v19; // rdi
  __int64 (__fastcall *v20)(const struct IManipulationContext *, __int64, _QWORD); // rsi
  __int64 v21; // rax
  int v22; // ebx
  CInteractionContextWrapper *v23; // rdi
  int (__fastcall *v24)(CInteractionContextWrapper *, _QWORD, __int64 *); // rbx
  bool v25; // al
  __int64 v26; // rcx
  unsigned int v27; // eax
  unsigned int i; // ebx
  __int64 v29; // rdx
  __int64 v30; // [rsp+20h] [rbp-79h] BYREF
  CInteractionContextWrapper *v31; // [rsp+28h] [rbp-71h] BYREF
  int v32; // [rsp+30h] [rbp-69h] BYREF
  CInteractionContextWrapper *v33; // [rsp+38h] [rbp-61h] BYREF
  __int64 v34; // [rsp+40h] [rbp-59h] BYREF
  CInteractionContextWrapper *v35; // [rsp+48h] [rbp-51h] BYREF
  CInteractionContextWrapper *v36; // [rsp+50h] [rbp-49h] BYREF
  struct TargetingInfo *v37; // [rsp+58h] [rbp-41h]
  int v38; // [rsp+60h] [rbp-39h] BYREF
  char v39; // [rsp+64h] [rbp-35h]
  char v40; // [rsp+98h] [rbp-1h]

  v37 = a4;
  v32 = 1;
  v30 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v33);
  v7 = ConvertToInputType(a2->pointerType, a2->pointerFlags);
  v8 = (*(__int64 (__fastcall **)(const struct IManipulationContext *, _QWORD, int *))(*(_QWORD *)a3 + 64LL))(
         a3,
         a2->pointerId,
         &v32);
  if ( v8 >= 0 )
  {
    if ( (a2->pointerFlags & 0x40000) != 0
      && v32
      && v33
      && (*(unsigned int (__fastcall **)(CInteractionContextWrapper *))(*(_QWORD *)v33 + 144LL))(v33) )
    {
      LODWORD(v30) = v32;
      Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v31, &v33);
    }
    else
    {
      v9 = (_DWORD *)(*(__int64 (__fastcall **)(const struct IManipulationContext *, __int64 *))(*(_QWORD *)a3 + 80LL))(
                       a3,
                       &v34);
      v10 = *v9;
      v11 = (CInteractionContextWrapper **)(v9 + 2);
      LODWORD(v30) = v10;
      v12 = 0LL;
      if ( &v36 != v11 )
      {
        v12 = *v11;
        *v11 = 0LL;
      }
      v31 = v12;
      v36 = 0LL;
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v35);
    }
    if ( v31 )
    {
      v13 = (*(__int64 (__fastcall **)(const struct IManipulationContext *, CInteractionContextWrapper *, _QWORD))(*(_QWORD *)a3 + 56LL))(
              a3,
              v31,
              v7);
      if ( !v13
        || (v14 = *(_QWORD *)a3,
            v15 = (*(__int64 (__fastcall **)(const struct IManipulationContext *))(*(_QWORD *)a3 + 16LL))(a3),
            (*(unsigned int (__fastcall **)(const struct IManipulationContext *, __int64, _QWORD))(v14 + 56))(
              a3,
              v15,
              v7) > v13) )
      {
        LODWORD(v30) = 0;
        Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v31);
      }
    }
    pointerFlags = a2->pointerFlags;
    if ( (pointerFlags & 0x40000) != 0 )
    {
      if ( v32 )
      {
        if ( v33 != v31 )
        {
          v27 = ConvertToInputType(a2->pointerType, pointerFlags);
          if ( !anonymous_namespace_::AllSupportedWithSingleTarget((__int64)a3, v27) )
          {
            LODWORD(v30) = 1;
            Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v31);
          }
        }
      }
    }
    if ( (a2->pointerFlags & 0x40000) != 0
      && v32 == 2
      && (_DWORD)v30 == 1
      && !TargetingInfo::IsDrop((TargetingInfo *)&v30) )
    {
      LODWORD(v30) = 1;
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v31);
    }
    if ( (a2->pointerFlags & 0x10000) != 0 && a2->pointerType == 5 )
    {
      for ( i = 0; i < *((_DWORD *)a1 + 4); ++i )
      {
        v29 = *((unsigned int *)a1 + 62 * i + 93);
        if ( (_DWORD)v29 != a2->pointerId
          && (*(int (__fastcall **)(const struct IManipulationContext *, __int64, int *))(*(_QWORD *)a3 + 64LL))(
               a3,
               v29,
               &v32) >= 0
          && !TargetingInfo::IsDrop((TargetingInfo *)&v32) )
        {
          break;
        }
      }
    }
    if ( v33 )
    {
      if ( v33 != v31 )
      {
        v19 = v33;
        v20 = *(__int64 (__fastcall **)(const struct IManipulationContext *, __int64, _QWORD))(*(_QWORD *)a3 + 56LL);
        v21 = (*(__int64 (__fastcall **)(const struct IManipulationContext *))(*(_QWORD *)a3 + 16LL))(a3);
        v22 = v20(a3, v21, v7);
        if ( (unsigned int)v20(a3, (__int64)v19, v7) == v22 )
        {
          if ( (*(unsigned int (__fastcall **)(CInteractionContextWrapper *, _QWORD, __int64))(*(_QWORD *)v33 + 80LL))(
                 v33,
                 v7,
                 1LL) )
          {
            v34 = 0LL;
            v23 = v33;
            v24 = *(int (__fastcall **)(CInteractionContextWrapper *, _QWORD, __int64 *))(*(_QWORD *)v33 + 128LL);
            Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease(&v34);
            if ( v24(v23, v7, &v34) >= 0 )
            {
              (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v34 + 40LL))(v34, &v38);
              v25 = v38 == 1 && ((v39 & 1) != 0 || (v39 & 2) != 0);
              if ( ((v40 & 1) == 0 || v25)
                && (*(unsigned int (__fastcall **)(CInteractionContextWrapper *))(*(_QWORD *)v33 + 136LL))(v33) )
              {
                Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v31, &v33);
                LODWORD(v30) = v32;
              }
            }
            v26 = v34;
            if ( v34 )
            {
              v34 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
            }
          }
        }
      }
    }
    if ( !(_DWORD)v30 )
    {
      if ( !v32 && (a2->pointerFlags & 0x40000) == 0 )
      {
LABEL_17:
        v17 = v37;
        *(_DWORD *)v37 = v30;
        Microsoft::WRL::ComPtr<IInteractionResource>::operator=((CInteractionContextWrapper **)v17 + 1, &v31);
        goto LABEL_18;
      }
      LODWORD(v30) = 1;
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v31);
    }
    if ( !v31 && (_DWORD)v30 == 1 )
    {
      (*(void (__fastcall **)(const struct IManipulationContext *, __int64 *))(*(_QWORD *)a3 + 96LL))(a3, &v34);
      if ( v35 )
      {
        Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v31);
        Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v35);
        v8 = 0;
        v31 = v35;
      }
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v35);
    }
    goto LABEL_17;
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v31);
  return (unsigned int)v8;
}
