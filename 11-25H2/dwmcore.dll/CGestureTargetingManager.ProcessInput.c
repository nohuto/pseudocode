/*
 * XREFs of ?ProcessInput@CGestureTargetingManager@@SAJPEBUIManipulationContext@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@@Z
 * Callers:
 *     ?CalculateFrameTargets@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ?ConvertToInputType@@YA?AW4InputType@@KI@Z
 *     ?InternalAddRef@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEAAKXZ
 *     _anonymous_namespace_::BypassGestureTargeting
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGestureTargetingManager::ProcessInput(
        const struct IManipulationContext *this,
        const struct tagPOINTER_INFO *a2,
        const struct tagPOINTER_INFO_UNION *a3)
{
  unsigned int v6; // eax
  char v7; // al
  __int64 v8; // r9
  __int64 v9; // rax
  int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned int v15; // eax
  __int64 (__fastcall *v16)(const struct IManipulationContext *, __int64, _QWORD); // r9
  unsigned int v17; // eax
  __int64 v18; // rax
  CInteractionContextWrapper *v19; // rbx
  __int64 v20; // rsi
  __int64 v21; // rdi
  unsigned int v22; // eax
  __int64 (__fastcall *v23)(const struct IManipulationContext *, CInteractionContextWrapper *, _QWORD); // r9
  unsigned int v24; // eax
  _BYTE v25[120]; // [rsp+40h] [rbp-78h] BYREF
  char v26; // [rsp+C8h] [rbp+10h] BYREF
  CInteractionContextWrapper *v27; // [rsp+D8h] [rbp+20h] BYREF

  v6 = ConvertToInputType(a2->pointerType, a2->pointerFlags);
  v7 = anonymous_namespace_::BypassGestureTargeting(this, v6);
  v8 = *(_QWORD *)this;
  if ( v7 )
  {
    v9 = (*(__int64 (__fastcall **)(const struct IManipulationContext *))(v8 + 16))(this);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 160LL))(v9);
    return 0LL;
  }
  else
  {
    v11 = 0;
    v12 = (*(__int64 (__fastcall **)(const struct IManipulationContext *, _QWORD))(v8 + 24))(this, a2->pointerId);
    if ( v12 )
    {
      while ( v11 >= 0 )
      {
        v26 = 0;
        v13 = *(_QWORD *)v12;
        v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 176LL))(v12, v25);
        v15 = ConvertToInputType(a2->pointerType, a2->pointerFlags);
        v17 = v16(this, v12, v15);
        v11 = (*(__int64 (__fastcall **)(__int64, const struct tagPOINTER_INFO *, const struct tagPOINTER_INFO_UNION *, _QWORD, __int64, char *))(v13 + 16))(
                v12,
                a2,
                a3,
                v17,
                v14,
                &v26);
        if ( v11 >= 0 )
        {
          if ( v26 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 208LL))(v12);
          }
        }
        v12 = (*(__int64 (__fastcall **)(const struct IManipulationContext *, __int64))(*(_QWORD *)this + 48LL))(
                this,
                v12);
        if ( !v12 )
        {
          if ( v11 < 0 )
          {
            return (unsigned int)v11;
          }
          goto LABEL_10;
        }
      }
    }
    else
    {
LABEL_10:
      v18 = *(_QWORD *)this;
      v26 = 0;
      v27 = (CInteractionContextWrapper *)(*(__int64 (__fastcall **)(const struct IManipulationContext *))(v18 + 112))(this);
      v19 = v27;
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v27);
      v20 = *(_QWORD *)v19;
      v21 = (*(__int64 (__fastcall **)(CInteractionContextWrapper *, _BYTE *))(*(_QWORD *)v19 + 176LL))(v19, v25);
      v22 = ConvertToInputType(a2->pointerType, a2->pointerFlags);
      v24 = v23(this, v19, v22);
      v11 = (*(__int64 (__fastcall **)(CInteractionContextWrapper *, const struct tagPOINTER_INFO *, const struct tagPOINTER_INFO_UNION *, _QWORD, __int64, char *))(v20 + 16))(
              v19,
              a2,
              a3,
              v24,
              v21,
              &v26);
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v27);
    }
    return (unsigned int)v11;
  }
}
