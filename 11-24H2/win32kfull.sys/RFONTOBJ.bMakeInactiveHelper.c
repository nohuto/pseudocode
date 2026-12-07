/*
 * XREFs of ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 * Callers:
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     vMakeInactiveHelper
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

__int64 __fastcall RFONTOBJ::bMakeInactiveHelper(RFONTOBJ *this, struct RFONT **a2)
{
  struct RFONT **v2; // rsi
  unsigned int v4; // r15d
  __int64 v5; // r14
  __int64 SessionState; // rax
  __int64 v7; // rdi
  _QWORD *v8; // rdx
  int v9; // eax
  struct RFONT *v10; // rax
  struct RFONT *v11; // rcx
  struct RFONT *v12; // rcx
  __int64 v13; // rax
  unsigned int i; // edx
  void *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 *v21; // r8
  int v22; // edx
  unsigned int v23; // r9d
  __int64 *v24; // rax
  __int64 v25; // rcx
  int v27; // edx
  __int64 v28; // rcx
  __int64 v29; // rcx
  _QWORD *v30; // rdx
  _QWORD *v31; // r9
  __int64 v32; // rcx
  struct RFONT *v33; // rcx
  void *v34; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v35[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v36; // [rsp+80h] [rbp+30h] BYREF
  __int64 v37; // [rsp+90h] [rbp+40h] BYREF

  v2 = a2;
  v4 = 0;
  if ( !*(_QWORD *)this )
  {
    return 0LL;
  }
  v5 = 0LL;
  SessionState = W32GetSessionState((_DWORD)this, (_DWORD)a2);
  v7 = *(_QWORD *)(SessionState + 96) + 4872LL;
  if ( v2 )
  {
    GreAcquirePushLockShared2<16,0>(*(_QWORD *)(SessionState + 96) + 4872LL);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8636));
    GreReleasePushLockShared2<16,0>(v7);
  }
  SEMOBJ<18>::SEMOBJ<18>(&v37, v7);
  v9 = *(_DWORD *)(*(_QWORD *)this + 668LL);
  if ( v9 <= 0 )
  {
    GreAcquirePushLockShared2<16,0>(v7);
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 8636));
    GreReleasePushLockShared2<16,0>(v7);
    SEMOBJ<18>::vUnlock(&v37, v27);
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)this + 668LL) = v9 - 1;
  if ( *(int *)(*(_QWORD *)this + 668LL) > 0 )
  {
    goto LABEL_28;
  }
  if ( v2 )
  {
    v10 = *(struct RFONT **)(*(_QWORD *)this + 728LL);
    if ( v10 )
    {
      *v2++ = v10;
      *(_QWORD *)(*(_QWORD *)this + 728LL) = 0LL;
    }
    v4 = 1;
    v11 = *(struct RFONT **)(*(_QWORD *)this + 736LL);
    if ( v11 )
    {
      *v2++ = v11;
      *(_QWORD *)(*(_QWORD *)this + 736LL) = 0LL;
    }
    v12 = *(struct RFONT **)(*(_QWORD *)this + 744LL);
    if ( v12 )
    {
      *v2++ = v12;
      *(_QWORD *)(*(_QWORD *)this + 744LL) = 0LL;
    }
    v13 = *(_QWORD *)this;
    for ( i = 0; i < *(_DWORD *)(*(_QWORD *)this + 848LL); ++i )
    {
      v33 = *(struct RFONT **)(*(_QWORD *)(v13 + 752) + 8LL * i);
      if ( v33 )
      {
        *v2++ = v33;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 752LL) + 8LL * i) = 0LL;
      }
      v13 = *(_QWORD *)this;
    }
    v15 = *(void **)(v13 + 752);
    if ( v15 && v15 != (void *)(v13 + 760) )
    {
      Win32FreePool(v15);
    }
    *(_QWORD *)(*(_QWORD *)this + 752LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)this + 848LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 840LL) = 0;
  }
  v16 = *(_QWORD *)(*(_QWORD *)this + 104LL);
  v17 = *(_QWORD *)this + 672LL;
  v18 = *(_QWORD *)v17;
  if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 )
  {
    goto LABEL_47;
  }
  v19 = *(_QWORD **)(*(_QWORD *)this + 680LL);
  if ( *v19 != v17 )
  {
    goto LABEL_47;
  }
  *v19 = v18;
  *(_QWORD *)(v18 + 8) = v19;
  v8 = *(_QWORD **)this;
  v20 = *(_QWORD *)(*(_QWORD *)this + 128LL);
  if ( *(_DWORD *)(v20 + 56) || *(_DWORD *)(v20 + 60) || *(_QWORD *)(v20 + 152) )
  {
    v21 = (__int64 *)(v16 + 3512);
    v22 = *(_DWORD *)(v16 + 40) & 0x800000;
    if ( v22 )
    {
      v23 = *(_DWORD *)(*v21 + 1552);
    }
    else
    {
      v23 = *(_DWORD *)(v16 + 1552);
    }
    if ( v23 >= 0x80 )
    {
      if ( v22 )
      {
        v28 = *v21;
      }
      else
      {
        v28 = v16;
      }
      v29 = v28 + 1536;
      v30 = *(_QWORD **)(v29 + 8);
      if ( *v30 != v29 )
      {
        goto LABEL_47;
      }
      v31 = (_QWORD *)v30[1];
      if ( (_QWORD *)*v31 != v30 )
      {
        goto LABEL_47;
      }
      *(_QWORD *)(v29 + 8) = v31;
      *v31 = v29;
      if ( (*(_DWORD *)(v16 + 40) & 0x800000) != 0 )
      {
        v32 = *v21;
      }
      else
      {
        v32 = v16;
      }
      if ( v30 != (_QWORD *)(v32 + 1536) )
      {
        v5 = (__int64)(v30 - 84);
      }
    }
    else if ( v22 )
    {
      ++*(_DWORD *)(*v21 + 1552);
    }
    else
    {
      ++*(_DWORD *)(v16 + 1552);
    }
    v8 = (_QWORD *)(*(_QWORD *)this + 672LL);
    if ( (*(_DWORD *)(v16 + 40) & 0x800000) != 0 )
    {
      v16 = *v21;
    }
    v24 = (__int64 *)(v16 + 1536);
    v25 = *v24;
    if ( *(__int64 **)(*v24 + 8) == v24 )
    {
      *v8 = v25;
      v8[1] = v24;
      *(_QWORD *)(v25 + 8) = v8;
      *v24 = (__int64)v8;
      goto LABEL_28;
    }
LABEL_47:
    __fastfail(3u);
  }
  v5 = *(_QWORD *)this;
LABEL_28:
  SEMOBJ<18>::vUnlock(&v37, (int)v8);
  if ( v2 && !v4 )
  {
    GreAcquirePushLockShared2<16,0>(v7);
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 8636));
    GreReleasePushLockShared2<16,0>(v7);
  }
  if ( v5 )
  {
    v34 = *(void **)(v5 + 128);
    v36 = v5;
    memset(v35, 0, sizeof(v35));
    PushThreadGuardedObject((__int64)v35, v5, (__int64)RestartInactiveHelper);
    RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v36, 0LL, &v34, 1);
    PopThreadGuardedObject((__int64)v35);
    v36 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v36);
  }
  *(_QWORD *)this = 0LL;
  return v4;
}
