/*
 * XREFs of ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180085220
 * Callers:
 *     ?_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1800851A4 (-_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUT.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x180041CC4 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x180041DD0 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 *     ?_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ @ 0x180085768 (-_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112F44 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_CancelGesture@TouchpadGestureHandler@@AEAAXXZ @ 0x180361674 (-_CancelGesture@TouchpadGestureHandler@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall TouchpadGestureHandler::ProcessInteractionContextOutput(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        const struct INTERACTION_CONTEXT_OUTPUT *a3)
{
  unsigned int v6; // r15d
  UINT32 v7; // r13d
  bool v8; // r14
  signed int Error; // eax
  unsigned __int64 v10; // rax
  POINTER_INFO *v11; // rbx
  signed int v12; // eax
  const struct std::nothrow_t *v13; // rdx
  POINTER_FLAGS *p_pointerFlags; // rcx
  POINTER_FLAGS v15; // r14d
  int v16; // eax
  int v17; // eax
  int v18; // ebx
  unsigned int v19; // r14d
  unsigned int v20; // r15d
  unsigned int v21; // esi
  int v22; // eax
  __int64 v23; // r10
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v27; // edx
  __int64 v28; // rdx
  int v29; // eax
  int v30; // ecx
  int v31; // eax
  int v32; // edx
  int v33; // r9d
  int v34; // ebx
  int v35; // ecx
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 pointerCount; // [rsp+A0h] [rbp+50h] BYREF
  __int64 entriesCount; // [rsp+A8h] [rbp+58h] BYREF

  if ( *(_DWORD *)a3 != 1 )
    return 0LL;
  v6 = 2;
  if ( !TouchpadGestureHandler::_AreGesturesEnabled(this) )
    goto LABEL_47;
  if ( *((_DWORD *)this + 10) )
    goto LABEL_4;
  v32 = *(_DWORD *)a2;
  v33 = (int)*((float *)a3 + 11);
  v34 = (int)*((float *)a3 + 10);
  v35 = -v34;
  if ( v34 > 0 )
    v35 = (int)*((float *)a3 + 10);
  v36 = -v33;
  if ( v33 > 0 )
    v36 = (int)*((float *)a3 + 11);
  if ( v35 < v36 )
  {
    v37 = 4LL;
    if ( v33 < 0 )
      v37 = 2LL;
    v34 = (int)*((float *)a3 + 11);
  }
  else
  {
    v37 = ((v34 >> 31) & 0xFFFFFFFE) + 3;
  }
  LODWORD(pointerCount) = 0;
  v30 = *((_DWORD *)this + 12);
  if ( v30 == -1 )
  {
    v27 = v32 - 3;
    if ( v27 )
    {
      if ( v27 == 1 )
        v28 = 2LL;
      else
        v28 = 0LL;
    }
    else
    {
      v28 = 1LL;
    }
    v29 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 7) + 40LL))(
            *((_QWORD *)this + 7),
            v28,
            v37,
            &pointerCount);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x123,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v29);
      goto LABEL_47;
    }
    v30 = pointerCount;
  }
  v31 = -v34;
  if ( v34 > 0 )
    v31 = v34;
  if ( v31 >= v30 )
  {
    TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
    return 0LL;
  }
LABEL_47:
  if ( !*((_DWORD *)this + 10) )
    return 0LL;
LABEL_4:
  if ( (*((_BYTE *)a3 + 4) & 2) != 0 )
  {
    TouchpadGestureHandler::_FinishGesture(
      this,
      a2,
      (int)*((float *)a3 + 5),
      (int)*((float *)a3 + 6),
      (int)*((float *)this + 6),
      (int)*((float *)this + 7));
    return 0LL;
  }
  if ( (*((_BYTE *)a3 + 4) & 4) != 0 )
  {
    TouchpadGestureHandler::_CancelGesture(this);
    return 0LL;
  }
  v7 = *((_DWORD *)a2 + 1);
  v8 = 1;
  LODWORD(entriesCount) = 0;
  LODWORD(pointerCount) = 0;
  if ( GetPointerFrameInfoHistory(v7, (UINT32 *)&entriesCount, (UINT32 *)&pointerCount, 0LL) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFE,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)(unsigned int)Error);
  }
  else
  {
    v10 = 96LL * (unsigned int)(entriesCount * pointerCount);
    if ( !is_mul_ok((unsigned int)(entriesCount * pointerCount), 0x60uLL) )
      v10 = -1LL;
    v11 = (POINTER_INFO *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
    {
      if ( GetPointerFrameInfoHistory(v7, (UINT32 *)&entriesCount, (UINT32 *)&pointerCount, v11) )
        v12 = 0;
      else
        v12 = ResultFromKnownLastError();
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x108,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
          (const char *)(unsigned int)v12);
      }
      else
      {
        v13 = 0LL;
        if ( (_DWORD)entriesCount * (_DWORD)pointerCount )
        {
          p_pointerFlags = &v11->pointerFlags;
          do
          {
            if ( !v8 )
              break;
            v15 = *p_pointerFlags;
            v13 = (const struct std::nothrow_t *)(unsigned int)((_DWORD)v13 + 1);
            p_pointerFlags += 24;
            v8 = (v15 & 4) != 0;
          }
          while ( (unsigned int)v13 < (int)entriesCount * (int)pointerCount );
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x105,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)0x8007000ELL);
    }
    operator delete(v11, v13);
    if ( !v8 )
    {
      *((_QWORD *)this + 2) = GetTickCount64();
      return 0LL;
    }
  }
  if ( GetTickCount64() > *((_QWORD *)this + 2) + 100LL )
    *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a3 + 60);
  entriesCount = 0LL;
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
          *((_QWORD *)this + 7),
          *((unsigned int *)this + 10),
          *((unsigned int *)this + 11),
          &entriesCount);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)(unsigned int)v16);
  }
  else if ( entriesCount )
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      v6 = *(_DWORD *)a2 - 3 + 1;
    }
    else if ( *(_DWORD *)a2 != 4 )
    {
      v6 = 0;
    }
    v38 = 0LL;
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
            *((_QWORD *)this + 7),
            v6,
            *((unsigned int *)this + 11),
            &v38);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v17);
    if ( v6
      && *((_DWORD *)this + 10) == 1
      && v6 != 1
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)entriesCount + 56LL))(entriesCount)
      && v38
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v38 + 64LL))(v38) )
    {
      TouchpadGestureHandler::_CancelGesture(this);
      TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
LABEL_35:
      v24 = v38;
      if ( v38 )
      {
        v38 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_37;
    }
    v18 = (int)*((float *)this + 7);
    v19 = (int)*((float *)this + 6);
    v20 = (int)*((float *)a3 + 6);
    v21 = (int)*((float *)a3 + 5);
    pointerCount = 0LL;
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
            *((_QWORD *)this + 7),
            *((unsigned int *)this + 10),
            *((unsigned int *)this + 11),
            &pointerCount);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBC,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v22);
    }
    else
    {
      v23 = pointerCount;
      if ( !pointerCount )
        goto LABEL_33;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)pointerCount + 32LL))(
        pointerCount,
        v21,
        v20,
        v19,
        v18,
        *((_DWORD *)a2 + 1));
    }
    v23 = pointerCount;
LABEL_33:
    if ( v23 )
    {
      pointerCount = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    goto LABEL_35;
  }
LABEL_37:
  v25 = entriesCount;
  if ( entriesCount )
  {
    entriesCount = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return 0LL;
}
