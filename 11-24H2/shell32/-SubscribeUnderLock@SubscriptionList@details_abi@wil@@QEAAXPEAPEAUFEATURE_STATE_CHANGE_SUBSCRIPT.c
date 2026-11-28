/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18004FE44
 * Callers:
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x1801A5828 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x1801A58CC (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     memcpy_s @ 0x1800502E8 (memcpy_s.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180050384 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x180050BA4 (-reset@-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180121568 (--1last_error_context@wil@@QEAA@XZ.c)
 *     _invalid_parameter_noinfo @ 0x180237716 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  DWORD LastError; // ebp
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r8
  char *v15; // rax
  char *v16; // r14
  const void *v17; // r8
  rsize_t v18; // rbx
  _OWORD *v19; // rcx
  size_t v20; // r8
  __int64 v21; // rax
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int128 v25; // [rsp+20h] [rbp-28h]
  char v26; // [rsp+50h] [rbp+8h] BYREF
  DWORD v27; // [rsp+54h] [rbp+Ch]

  *a2 = 0LL;
  v6 = 0LL;
  v7 = *((_QWORD *)this + 5);
  v8 = *((_QWORD *)this + 6) - v7;
  v9 = 0LL;
  while ( v6 < v8 >> 4 )
  {
    v22 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
    if ( !*(_QWORD *)(v9 + v7) )
    {
      v23 = 2 * v6;
      *(_QWORD *)(v7 + 8 * v23) = a3;
      *(_QWORD *)(v7 + 8 * v23 + 8) = a4;
      *a2 = v22;
      return;
    }
    ++v6;
    v9 += 16LL;
  }
  *(_QWORD *)&v25 = a3;
  *((_QWORD *)&v25 + 1) = a4;
  v10 = *((_QWORD *)this + 7) - v7;
  if ( v8 + 16 < v10 )
    goto LABEL_9;
  v11 = 16LL;
  if ( 2 * v10 > 0x10 )
    v11 = 2 * v10;
  if ( v10 >= v11 )
  {
LABEL_9:
    v19 = (_OWORD *)*((_QWORD *)this + 6);
    v20 = (*((_QWORD *)this + 7) - (_QWORD)v19) & -(__int64)((unsigned __int64)v19 < *((_QWORD *)this + 7));
    if ( v19 )
    {
      if ( v20 >= 0x10 )
      {
        *v19 = v25;
        goto LABEL_12;
      }
      memset_0(v19, 0, v20);
      *(_DWORD *)_o__errno(v24) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL) = 22;
    }
    invalid_parameter_noinfo();
LABEL_12:
    v21 = *((_QWORD *)this + 6) + 16LL;
    *((_QWORD *)this + 6) = v21;
    *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)(v21 - *((_QWORD *)this + 5)) >> 4);
    return;
  }
  LastError = GetLastError();
  v26 = 0;
  v27 = LastError;
  v13 = (v11 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v15 = (char *)wil::details::ProcessHeapAlloc(0, v13, v14);
  v16 = v15;
  if ( v15 )
  {
    v17 = (const void *)*((_QWORD *)this + 5);
    v18 = *((_QWORD *)this + 6) - (_QWORD)v17;
    memcpy_s(v15, v13, v17, v18);
    wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((char *)this + 64, v16);
    *((_QWORD *)this + 5) = v16;
    *((_QWORD *)this + 6) = &v16[v18];
    *((_QWORD *)this + 7) = &v16[v13];
    SetLastError(LastError);
    goto LABEL_9;
  }
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v26);
}
