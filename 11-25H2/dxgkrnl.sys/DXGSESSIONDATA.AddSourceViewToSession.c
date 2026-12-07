/*
 * XREFs of ?AddSourceViewToSession@DXGSESSIONDATA@@QEAAJAEAUtagRECT@@AEBU_LUID@@IEPEAU3@PEAPEAVSESSION_VIEW@@@Z
 * Callers:
 *     DxgkCreateSessionViewForCurrentSession
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddDisplaySource@SESSION_VIEW@@QEAAJPEAVDISPLAY_SOURCE@@E@Z
 *     ?GetOwnedDisplaySource@DXGSESSIONDATA@@QEBAPEAVDISPLAY_SOURCE@@AEBU_LUID@@I@Z
 *     ?IsEqualRect@@YAEAEBUtagRECT@@0@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSESSIONDATA::AddSourceViewToSession(
        DXGSESSIONDATA *this,
        struct tagRECT *a2,
        const struct _LUID *a3,
        int a4,
        char a5,
        struct _LUID *a6)
{
  struct DISPLAY_SOURCE *OwnedDisplaySource; // rax
  __int64 v10; // r11
  struct DISPLAY_SOURCE *v11; // r14
  __int64 v12; // rcx
  char *v13; // rbx
  char *i; // r8
  char **v15; // r8
  char *v16; // r9
  char *v17; // rax
  __int64 result; // rax
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  struct tagRECT v24; // xmm0
  _QWORD *v25; // rax
  char *v26; // rax
  char **v27; // rcx
  __int64 left; // [rsp+20h] [rbp-38h]
  __int64 top; // [rsp+28h] [rbp-30h]
  __int64 HighPart; // [rsp+28h] [rbp-30h]
  __int64 v31; // [rsp+28h] [rbp-30h]
  __int64 right; // [rsp+30h] [rbp-28h]
  __int64 LowPart; // [rsp+30h] [rbp-28h]
  __int64 v34; // [rsp+30h] [rbp-28h]
  __int64 bottom; // [rsp+38h] [rbp-20h]

  OwnedDisplaySource = DXGSESSIONDATA::GetOwnedDisplaySource(this, a3, a4);
  v11 = OwnedDisplaySource;
  if ( !OwnedDisplaySource )
  {
    v19 = v10;
    WdLogSingleEntry5(2LL, v10, a3->HighPart, a3->LowPart, (__int64)this, -1073741811LL);
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    WdLogGlobalForLineNumber = 4164;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VidPn source 0x%I64x from adapter 0x%I64x%08I64x is not owned by session 0x%I64x (returning 0x%I64x).",
      v19,
      HighPart,
      LowPart,
      (__int64)this,
      -1073741811LL);
    return 3221225485LL;
  }
  v12 = *((_QWORD *)OwnedDisplaySource + 6);
  if ( v12 )
  {
    v20 = v10;
    if ( IsEqualRect((const struct tagRECT *)(v12 + 24), a2) )
    {
      v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v22, v21);
      v23[3] = v20;
      v23[4] = a3->HighPart;
      v23[5] = a3->LowPart;
      v23[7] = -1071774953LL;
      v23[6] = this;
      result = 3223192343LL;
      WdLogGlobalForLineNumber = 4184;
      return result;
    }
    WdLogSingleEntry5(2LL, v20, a3->HighPart, a3->LowPart, (__int64)this, -1073741811LL);
    v34 = a3->LowPart;
    v31 = a3->HighPart;
    WdLogGlobalForLineNumber = 4195;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VidPn source 0x%I64x from adapter 0x%I64x%08I64x is owned by other session view in session 0x%I64x, returning 0x%I64x.",
      v20,
      v31,
      v34,
      (__int64)this,
      -1073741811LL);
    return 3221225485LL;
  }
  v13 = (char *)this + 18728;
  for ( i = (char *)*((_QWORD *)this + 2341); i != v13; i = *v15 )
  {
    if ( IsEqualRect(a2, (const struct tagRECT *)i + 1) )
    {
      if ( v16 )
      {
        goto LABEL_18;
      }
      break;
    }
  }
  v17 = (char *)operator new(0x48uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v16 = v17;
  if ( !v17 )
  {
    WdLogSingleEntry5(6LL, a2->left, a2->top, a2->right, a2->bottom, (__int64)this);
    bottom = a2->bottom;
    right = a2->right;
    top = a2->top;
    left = a2->left;
    WdLogGlobalForLineNumber = 4219;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate session view for rect (%d, %d, %d, %d) in session 0x%I64x.",
      left,
      top,
      right,
      bottom,
      (__int64)this);
    return 3221225495LL;
  }
  *(_QWORD *)v17 = this;
  v24 = *a2;
  *((_DWORD *)v17 + 10) = 0;
  *(struct tagRECT *)(v17 + 24) = v24;
  v25 = v17 + 48;
  v25[1] = v25;
  *v25 = v25;
  *((_QWORD *)v16 + 8) = 0LL;
  v26 = v16 + 8;
  v27 = (char **)*((_QWORD *)this + 2342);
  if ( *v27 != v13 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v26 = v13;
  *((_QWORD *)v16 + 2) = v27;
  *v27 = v26;
  *((_QWORD *)this + 2342) = v26;
LABEL_18:
  *((struct _LUID *)v16 + 8) = *a6;
  SESSION_VIEW::AddDisplaySource((SESSION_VIEW *)v16, v11, a5);
  return 0LL;
}
