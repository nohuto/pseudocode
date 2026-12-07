/*
 * XREFs of ?_ResolveCloneGroupOnAdapter@CCD_BTL_CLONE_GROUP_RESOLVER@@AEAAJPEAVDXGADAPTER@@IPEAVDMMVIDPN@@@Z
 * Callers:
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveAdaptersCallback_0_1_
 * Callees:
 *     ?DmmGetTargetIdFromCcdMonitorId@@YAJQEAXPEBU_UNICODE_STRING@@IPEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@3PEAE44@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?QueryCloneInfo@CCD_SET_STRING_ID@@QEBAJIPEAI00@Z
 *     ?QueryMonitorUniqueness@CCD_SET_STRING_ID@@QEBAJIPEAI@Z
 *     ?QueryUnicodeMonitorId@CCD_SET_STRING_ID@@QEBAJIPEAU_UNICODE_STRING@@@Z
 */

__int64 __fastcall CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveCloneGroupOnAdapter(
        CCD_BTL_CLONE_GROUP_RESOLVER *this,
        struct DXGADAPTER *a2,
        unsigned int a3,
        struct DMMVIDPN *a4)
{
  __int64 v4; // rbx
  struct DMMVIDPN *v5; // r13
  __int64 v6; // r15
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // rax
  unsigned __int16 v12; // r8
  _WORD *v13; // rdx
  unsigned int PathSourceFromTarget; // r14d
  unsigned int i; // ebx
  CCD_SET_STRING_ID *v16; // rcx
  int v17; // eax
  __int64 TargetIdFromCcdMonitorId; // r13
  CCD_SET_STRING_ID *v19; // rcx
  int v20; // eax
  CCD_SET_STRING_ID *v21; // rcx
  int v22; // eax
  int v23; // r8d
  unsigned __int8 v24; // r9
  __int64 v25; // r8
  unsigned int j; // r8d
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned int k; // ecx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 result; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned __int8 v35; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v36; // [rsp+54h] [rbp-15h] BYREF
  unsigned int v37; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v38; // [rsp+5Ch] [rbp-Dh] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v39; // [rsp+60h] [rbp-9h] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v40; // [rsp+64h] [rbp-5h] BYREF
  int v41; // [rsp+68h] [rbp-1h]
  int v42; // [rsp+6Ch] [rbp+3h]
  UNICODE_STRING UnicodeString; // [rsp+70h] [rbp+7h] BYREF
  __int128 v44; // [rsp+80h] [rbp+17h]
  unsigned __int8 v45; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 v46; // [rsp+E0h] [rbp+77h] BYREF
  struct DMMVIDPN *v47; // [rsp+E8h] [rbp+7Fh]

  v47 = a4;
  v4 = *(_QWORD *)this;
  v5 = a4;
  v6 = a3;
  if ( a3 >= *(unsigned __int16 *)(*(_QWORD *)this + 32LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1600;
  }
  if ( (unsigned int)v6 >= *(unsigned __int16 *)(v4 + 32) )
  {
    WdLogSingleEntry5(1LL, -1073741811LL, (__int64)a2, v6, *(_QWORD *)this, v6);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 386;
  }
  else
  {
    v9 = *(_QWORD *)(v4 + 24);
    v10 = v6 - 1;
    v11 = (int)v6 - 1;
    v12 = *(_WORD *)(v9 + 8 * v6 + 2);
    v41 = v12;
    if ( (int)v6 - 1 >= 0 )
    {
      v13 = (_WORD *)(v9 + 8LL * v10 + 2);
      do
      {
        if ( *v13 != v12 )
        {
          break;
        }
        --v10;
        v13 -= 4;
        --v11;
      }
      while ( v11 >= 0 );
    }
    PathSourceFromTarget = -1;
    v42 = v10 + 1;
    for ( i = v6; ; ++i )
    {
      v16 = *(CCD_SET_STRING_ID **)this;
      if ( i >= *(unsigned __int16 *)(*(_QWORD *)this + 32LL) )
      {
        goto LABEL_34;
      }
      v37 = 0;
      v17 = CCD_SET_STRING_ID::QueryCloneInfo(v16, i, &v37, 0LL, 0LL);
      LODWORD(TargetIdFromCcdMonitorId) = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry5(1LL, v17, (__int64)a2, v6, *(_QWORD *)this, i);
        WdLogGlobalForLineNumber = 408;
        return (unsigned int)TargetIdFromCcdMonitorId;
      }
      if ( v37 != v41 )
      {
        goto LABEL_33;
      }
      v19 = *(CCD_SET_STRING_ID **)this;
      v38 = 0;
      v20 = CCD_SET_STRING_ID::QueryMonitorUniqueness(v19, i, &v38);
      LODWORD(TargetIdFromCcdMonitorId) = v20;
      if ( v20 < 0 )
      {
        WdLogSingleEntry5(1LL, v20, (__int64)a2, v6, *(_QWORD *)this, i);
        WdLogGlobalForLineNumber = 427;
        return (unsigned int)TargetIdFromCcdMonitorId;
      }
      if ( v38 )
      {
        WdLogSingleEntry5(1LL, (__int64)a2, v6, *(_QWORD *)this, v38, i);
        result = 3221225474LL;
        WdLogGlobalForLineNumber = 439;
        return result;
      }
      v36 = -1;
      v39 = D3DKMDT_VOT_UNINITIALIZED;
      v40 = D3DKMDT_VOT_UNINITIALIZED;
      v21 = *(CCD_SET_STRING_ID **)this;
      v35 = 0;
      v46 = 0;
      v45 = 0;
      UnicodeString = 0LL;
      v22 = CCD_SET_STRING_ID::QueryUnicodeMonitorId(v21, i, &UnicodeString);
      LODWORD(TargetIdFromCcdMonitorId) = v22;
      if ( v22 < 0 )
      {
        WdLogSingleEntry5(2LL, v22, (__int64)a2, v6, *(_QWORD *)this, i);
        WdLogGlobalForLineNumber = 461;
        return (unsigned int)TargetIdFromCcdMonitorId;
      }
      TargetIdFromCcdMonitorId = (int)DmmGetTargetIdFromCcdMonitorId(
                                        a2,
                                        &UnicodeString,
                                        v23,
                                        &v36,
                                        &v39,
                                        &v40,
                                        (bool *)&v35,
                                        &v46,
                                        &v45);
      RtlFreeUnicodeString(&UnicodeString);
      v44 = 0LL;
      UnicodeString = 0LL;
      if ( (_DWORD)TargetIdFromCcdMonitorId == -1073741275 )
      {
        break;
      }
      if ( (int)TargetIdFromCcdMonitorId < 0 )
      {
        WdLogSingleEntry5(2LL, TargetIdFromCcdMonitorId, (__int64)a2, v6, *(_QWORD *)this, i);
        WdLogGlobalForLineNumber = 505;
        return (unsigned int)TargetIdFromCcdMonitorId;
      }
      v24 = v46;
      if ( i != (_DWORD)v6 && v46 )
      {
        goto LABEL_33;
      }
      v5 = v47;
      v25 = 296LL * i;
      *(_DWORD *)(v25 + *((_QWORD *)this + 1) + 84) = v36;
      *(_DWORD *)(v25 + *((_QWORD *)this + 1) + 144) = v39;
      *(_DWORD *)(v25 + *((_QWORD *)this + 1) + 148) = v40;
      *(_BYTE *)(v25 + *((_QWORD *)this + 1) + 185) = (v45 != 0 ? 4 : 0) | (v24 != 0 ? 2 : 0) | (v35 != 0);
      *(_DWORD *)(v25 + *((_QWORD *)this + 1) + 240) = v42 | 0xFE520000;
      *(_QWORD *)(v25 + *((_QWORD *)this + 1) + 56) |= 0xCC00000000000uLL;
      if ( v5 )
      {
        if ( PathSourceFromTarget == -1 )
        {
          PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget((struct DMMVIDPN *)((char *)v5 + 96), v36);
          if ( PathSourceFromTarget != -1 )
          {
            for ( j = 0; j < (unsigned int)v6; ++j )
            {
              v27 = 296LL * j;
              v28 = *((_QWORD *)this + 1);
              if ( _bittest64((const signed __int64 *)(v27 + v28 + 56), 0x2Du)
                && *(_DWORD *)(v27 + v28 + 80) == PathSourceFromTarget
                && *(_DWORD *)(v27 + v28 + 72) == *((_DWORD *)a2 + 103)
                && *(_DWORD *)(v27 + v28 + 76) == *((_DWORD *)a2 + 104) )
              {
                PathSourceFromTarget = -1;
                break;
              }
            }
          }
        }
      }
    }
    if ( i == (_DWORD)v6 )
    {
      return 3221226021LL;
    }
LABEL_33:
    v5 = v47;
LABEL_34:
    if ( PathSourceFromTarget == -1 )
    {
      if ( v5 )
      {
        return 3221226021LL;
      }
      PathSourceFromTarget = 0;
LABEL_37:
      if ( PathSourceFromTarget >= *(_DWORD *)(*((_QWORD *)a2 + 396) + 96LL) )
      {
        return 3221226021LL;
      }
      for ( k = 0; k < *(unsigned __int16 *)(*(_QWORD *)this + 32LL); ++k )
      {
        v30 = *((_QWORD *)this + 1);
        v31 = 296LL * k;
        if ( _bittest64((const signed __int64 *)(v31 + v30 + 56), 0x2Du)
          && *(_DWORD *)(v31 + v30 + 80) == PathSourceFromTarget
          && *(_DWORD *)(v31 + v30 + 72) == *((_DWORD *)a2 + 103)
          && *(_DWORD *)(v31 + v30 + 76) == *((_DWORD *)a2 + 104) )
        {
          ++PathSourceFromTarget;
          goto LABEL_37;
        }
      }
      if ( PathSourceFromTarget == -1 )
      {
        return 3221226021LL;
      }
    }
    if ( (unsigned int)v6 < i )
    {
      v33 = 296 * v6;
      v34 = i - (unsigned int)v6;
      do
      {
        v33 += 296LL;
        *(_QWORD *)(v33 + *((_QWORD *)this + 1) - 224) = *(_QWORD *)((char *)a2 + 412);
        *(_DWORD *)(v33 + *((_QWORD *)this + 1) - 216) = PathSourceFromTarget;
        *(_QWORD *)(v33 + *((_QWORD *)this + 1) - 240) |= 0x300000000000uLL;
        --v34;
      }
      while ( v34 );
    }
    return 0LL;
  }
  return result;
}
