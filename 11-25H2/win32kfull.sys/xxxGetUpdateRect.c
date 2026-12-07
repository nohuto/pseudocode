/*
 * XREFs of xxxGetUpdateRect
 * Callers:
 *     NtUserGetUpdateRect
 * Callees:
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     GreDPtoLP
 *     IntersectWithParents
 *     SetOrClrWF
 *     xxxSimpleDoSyncPaint
 */

__int64 __fastcall xxxGetUpdateRect(__int64 a1, _OWORD *a2, int a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // edx
  int v8; // ecx
  _DWORD *v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 DesktopWindow; // rax
  __int64 v13; // rdx
  int v14; // r9d
  int v15; // r8d
  __int64 v16; // rax
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rcx
  __int128 v20; // xmm1
  __int64 v22; // rdx
  __int64 UserSessionState; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 *i; // rdi
  __int64 v29; // rax
  int v30; // edx
  __int128 v31; // [rsp+20h] [rbp-20h] BYREF

  v31 = 0LL;
  if ( a3 )
  {
    xxxSimpleDoSyncPaint((unsigned int **)a1);
  }
  SetOrClrWF(0, (struct tagWND *)a1, 0x120u, 1);
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(_QWORD *)(v5 + 136);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v31 = *(_OWORD *)(v5 + 104);
    }
    else
    {
      if ( (unsigned int)GreGetRgnBox(v6, (__int64)&v31) < 2 )
      {
        v31 = 0LL;
      }
      v7 = v31;
      v8 = DWORD2(v31);
      v9 = *(_DWORD **)(a1 + 40);
      if ( (int)v31 <= v9[26] )
      {
        v7 = v9[26];
      }
      LODWORD(v31) = v7;
      if ( SDWORD2(v31) >= v9[28] )
      {
        v8 = v9[28];
      }
      DWORD2(v31) = v8;
      if ( v7 >= v8 )
      {
        goto LABEL_17;
      }
      v10 = DWORD1(v31);
      v11 = HIDWORD(v31);
      if ( SDWORD1(v31) <= v9[27] )
      {
        v10 = v9[27];
      }
      DWORD1(v31) = v10;
      if ( SHIDWORD(v31) >= v9[29] )
      {
        v11 = v9[29];
      }
      HIDWORD(v31) = v11;
      if ( v10 >= v11 )
      {
LABEL_17:
        v31 = 0LL;
      }
    }
    if ( (unsigned int)IntersectWithParents(a1, (signed int *)&v31) )
    {
      DesktopWindow = GetDesktopWindow(a1);
      v14 = v31;
      v15 = DWORD2(v31);
      if ( a1 != DesktopWindow )
      {
        v16 = *(_QWORD *)(a1 + 40);
        v17 = *(_DWORD *)(v16 + 104);
        v13 = (unsigned int)-*(_DWORD *)(v16 + 108);
        HIDWORD(v31) -= *(_DWORD *)(v16 + 108);
        v18 = -v17;
        v14 = v18 + v31;
        v15 = v18 + DWORD2(v31);
        DWORD1(v31) += v13;
        LODWORD(v31) = v18 + v31;
        DWORD2(v31) += v18;
      }
      v19 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL);
      if ( (*(_BYTE *)(v19 + 8) & 0x20) != 0 )
      {
        UserSessionState = W32GetUserSessionState(v19, v13);
        GreLockVisRgnShared(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
        v27 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 44480);
        for ( i = *(__int64 **)(v27 + 24); ; i = (__int64 *)*i )
        {
          v27 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 44480) + 24LL;
          if ( i == (__int64 *)v27 )
          {
            break;
          }
          if ( i[10] == a1 && (i[6] & 2) == 0 )
          {
            GreDPtoLP((Gre::Base *)i[2], (__int64)&v31);
            break;
          }
        }
        v29 = W32GetUserSessionState(v27, v26);
        GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v29 + 44480) + 48LL));
        v15 = DWORD2(v31);
        v14 = v31;
      }
      v20 = v31;
    }
    else
    {
      v20 = 0LL;
      v15 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
      v31 = 0LL;
      v14 = _mm_cvtsi128_si32((__m128i)0LL);
    }
    if ( a2 )
    {
      v22 = *(_QWORD *)(a1 + 40);
      if ( (*(_BYTE *)(v22 + 26) & 0x40) != 0 )
      {
        v30 = *(_DWORD *)(v22 + 112) - *(_DWORD *)(v22 + 104);
        LODWORD(v31) = v30 - v15;
        DWORD2(v31) = v30 - v14;
        v20 = v31;
      }
      *a2 = v20;
    }
    return 1LL;
  }
  else
  {
    if ( a2 )
    {
      *a2 = 0LL;
    }
    return 0LL;
  }
}
