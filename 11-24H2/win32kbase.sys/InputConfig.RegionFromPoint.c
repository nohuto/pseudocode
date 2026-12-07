/*
 * XREFs of ?RegionFromPoint@InputConfig@@SA_NAEBVCLockedInputSpace@@UtagPOINT@@PEAVCLockedInputSpaceRegion@@W4FindRegionStrategy@1@@Z
 * Callers:
 *     NtInputSpaceRegionFromPoint
 * Callees:
 *     <none>
 */

char __fastcall InputConfig::RegionFromPoint(_QWORD *a1, __int64 a2, _QWORD *a3, int a4)
{
  _QWORD **v6; // r14
  int v7; // ebx
  unsigned __int64 v8; // r12
  _DWORD *v9; // rdi
  __int64 UserSessionState; // rbp
  _QWORD *i; // r10
  _QWORD *v12; // rcx
  _DWORD *v13; // r8
  int v14; // r9d
  int v16; // esi
  int v17; // r9d
  int v18; // ecx
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  int v22; // r9d
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rax
  int v26; // [rsp+5Ch] [rbp+14h]

  v26 = HIDWORD(a2);
  *a3 = 0LL;
  v6 = (_QWORD **)(*a1 + 1456LL);
  v7 = a2;
  v8 = -1LL;
  v9 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  for ( i = *v6; ; i = (_QWORD *)*i )
  {
    v12 = 0LL;
    if ( i != v6 )
    {
      v12 = i + 2;
    }
    if ( !v12 )
    {
      break;
    }
    v13 = 0LL;
    if ( i != v6 )
    {
      v13 = i + 2;
    }
    v14 = *v13;
    if ( v7 >= *v13 && v7 < v13[2] && v26 >= v13[1] && v26 < v13[3] )
    {
      *a3 = v13;
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
      return 1;
    }
    if ( a4 == 1 )
    {
      if ( v7 < v14 || v7 >= v13[2] )
      {
        v17 = v14 - v7;
        v18 = -v17;
        if ( v17 > 0 )
        {
          v18 = v17;
        }
        v19 = -(v7 - v13[2] + 1);
        if ( v7 - v13[2] + 1 > 0 )
        {
          v19 = v7 - v13[2] + 1;
        }
        if ( v18 >= v19 )
        {
          v17 = v7 - v13[2] + 1;
        }
        v16 = -v17;
        if ( v17 > 0 )
        {
          v16 = v17;
        }
      }
      else
      {
        v16 = 0;
      }
      v20 = v13[1];
      if ( v26 < v20 || v26 >= v13[3] )
      {
        v22 = v20 - v26;
        v23 = -v22;
        if ( v22 > 0 )
        {
          v23 = v22;
        }
        v24 = -(v26 - v13[3] + 1);
        if ( v26 - v13[3] + 1 > 0 )
        {
          v24 = v26 - v13[3] + 1;
        }
        if ( v23 >= v24 )
        {
          v22 = v26 - v13[3] + 1;
        }
        v21 = -v22;
        if ( v22 > 0 )
        {
          v21 = v22;
        }
      }
      else
      {
        v21 = 0;
      }
      v25 = v21 * (__int64)v21;
      if ( v25 + v16 * (__int64)v16 < v8 )
      {
        v9 = v13;
        v8 = v25 + v16 * (__int64)v16;
      }
    }
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  if ( v9 )
  {
    *a3 = v9;
    return 1;
  }
  return 0;
}
