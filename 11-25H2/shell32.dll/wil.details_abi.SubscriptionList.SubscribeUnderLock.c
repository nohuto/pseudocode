/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z
 *     _invalid_parameter_noinfo
 *     memcpy_s
 *     memset_0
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
  char *v14; // rax
  char *v15; // r14
  const void *v16; // r8
  rsize_t v17; // rbx
  _OWORD *v18; // rcx
  size_t v19; // r8
  __int64 v20; // rax
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int128 v24; // [rsp+20h] [rbp-28h]
  char v25; // [rsp+50h] [rbp+8h] BYREF
  DWORD v26; // [rsp+54h] [rbp+Ch]

  *a2 = 0LL;
  v6 = 0LL;
  v7 = *((_QWORD *)this + 5);
  v8 = *((_QWORD *)this + 6) - v7;
  v9 = 0LL;
  while ( v6 < v8 >> 4 )
  {
    v21 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
    if ( !*(_QWORD *)(v9 + v7) )
    {
      v22 = 2 * v6;
      *(_QWORD *)(v7 + 8 * v22) = a3;
      *(_QWORD *)(v7 + 8 * v22 + 8) = a4;
      *a2 = v21;
      return;
    }
    ++v6;
    v9 += 16LL;
  }
  *(_QWORD *)&v24 = a3;
  *((_QWORD *)&v24 + 1) = a4;
  v10 = *((_QWORD *)this + 7) - v7;
  if ( v8 + 16 < v10 )
  {
    goto LABEL_9;
  }
  v11 = 16LL;
  if ( 2 * v10 > 0x10 )
  {
    v11 = 2 * v10;
  }
  if ( v10 >= v11 )
  {
LABEL_9:
    v18 = (_OWORD *)*((_QWORD *)this + 6);
    v19 = (*((_QWORD *)this + 7) - (_QWORD)v18) & -(__int64)((unsigned __int64)v18 < *((_QWORD *)this + 7));
    if ( v18 )
    {
      if ( v19 >= 0x10 )
      {
        *v18 = v24;
        goto LABEL_12;
      }
      memset_0(v18, 0, v19);
      *(_DWORD *)_o__errno(v23) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL) = 22;
    }
    invalid_parameter_noinfo();
LABEL_12:
    v20 = *((_QWORD *)this + 6) + 16LL;
    *((_QWORD *)this + 6) = v20;
    *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)(v20 - *((_QWORD *)this + 5)) >> 4);
    return;
  }
  LastError = GetLastError();
  v25 = 0;
  v26 = LastError;
  v13 = (v11 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v14 = (char *)wil::details::ProcessHeapAlloc(0, v13);
  v15 = v14;
  if ( v14 )
  {
    v16 = (const void *)*((_QWORD *)this + 5);
    v17 = *((_QWORD *)this + 6) - (_QWORD)v16;
    memcpy_s(v14, v13, v16, v17);
    wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)this + 8, v15);
    *((_QWORD *)this + 5) = v15;
    *((_QWORD *)this + 6) = &v15[v17];
    *((_QWORD *)this + 7) = &v15[v13];
    SetLastError(LastError);
    goto LABEL_9;
  }
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v25);
}
