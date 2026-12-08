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

__int64 __fastcall xxxGetUpdateRect(struct tagWND *a1, _OWORD *a2, int a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // edx
  int v8; // ecx
  _DWORD *v9; // r8
  int v10; // edx
  int v11; // ecx
  struct tagWND *DesktopWindow; // rax
  int v13; // r9d
  int v14; // r8d
  __int64 v15; // rax
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  __int64 v19; // rcx
  __int128 v20; // xmm1
  __int64 v22; // rdx
  __int64 UserSessionState; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 *i; // rdi
  __int64 v27; // rax
  int v28; // edx
  __int128 v29; // [rsp+20h] [rbp-20h] BYREF

  v29 = 0LL;
  if ( a3 )
  {
    xxxSimpleDoSyncPaint(a1);
  }
  SetOrClrWF(0, a1, 0x120u, 1);
  v5 = *((_QWORD *)a1 + 5);
  v6 = *(_QWORD *)(v5 + 136);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v29 = *(_OWORD *)(v5 + 104);
    }
    else
    {
      if ( (unsigned int)GreGetRgnBox(v6, (__int64)&v29) < 2 )
      {
        v29 = 0LL;
      }
      v7 = v29;
      v8 = DWORD2(v29);
      v9 = (_DWORD *)*((_QWORD *)a1 + 5);
      if ( (int)v29 <= v9[26] )
      {
        v7 = v9[26];
      }
      LODWORD(v29) = v7;
      if ( SDWORD2(v29) >= v9[28] )
      {
        v8 = v9[28];
      }
      DWORD2(v29) = v8;
      if ( v7 >= v8 )
      {
        goto LABEL_17;
      }
      v10 = DWORD1(v29);
      v11 = HIDWORD(v29);
      if ( SDWORD1(v29) <= v9[27] )
      {
        v10 = v9[27];
      }
      DWORD1(v29) = v10;
      if ( SHIDWORD(v29) >= v9[29] )
      {
        v11 = v9[29];
      }
      HIDWORD(v29) = v11;
      if ( v10 >= v11 )
      {
LABEL_17:
        v29 = 0LL;
      }
    }
    if ( (unsigned int)IntersectWithParents((__int64)a1, (signed int *)&v29) )
    {
      DesktopWindow = (struct tagWND *)GetDesktopWindow((__int64)a1);
      v13 = v29;
      v14 = DWORD2(v29);
      if ( a1 != DesktopWindow )
      {
        v15 = *((_QWORD *)a1 + 5);
        v16 = *(_DWORD *)(v15 + 104);
        v17 = -*(_DWORD *)(v15 + 108);
        HIDWORD(v29) -= *(_DWORD *)(v15 + 108);
        v18 = -v16;
        v13 = v18 + v29;
        v14 = v18 + DWORD2(v29);
        DWORD1(v29) += v17;
        LODWORD(v29) = v18 + v29;
        DWORD2(v29) += v18;
      }
      v19 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
      if ( (*(_BYTE *)(v19 + 8) & 0x20) != 0 )
      {
        UserSessionState = W32GetUserSessionState(v19);
        GreLockVisRgnShared(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
        v25 = *(_QWORD *)(W32GetUserSessionState(v24) + 44480);
        for ( i = *(__int64 **)(v25 + 24); ; i = (__int64 *)*i )
        {
          v25 = *(_QWORD *)(W32GetUserSessionState(v25) + 44480) + 24LL;
          if ( i == (__int64 *)v25 )
          {
            break;
          }
          if ( (struct tagWND *)i[10] == a1 && (i[6] & 2) == 0 )
          {
            GreDPtoLP((Gre::Base *)i[2], (__int64)&v29);
            break;
          }
        }
        v27 = W32GetUserSessionState(v25);
        GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v27 + 44480) + 48LL));
        v14 = DWORD2(v29);
        v13 = v29;
      }
      v20 = v29;
    }
    else
    {
      v20 = 0LL;
      v14 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
      v29 = 0LL;
      v13 = _mm_cvtsi128_si32((__m128i)0LL);
    }
    if ( a2 )
    {
      v22 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v22 + 26) & 0x40) != 0 )
      {
        v28 = *(_DWORD *)(v22 + 112) - *(_DWORD *)(v22 + 104);
        LODWORD(v29) = v28 - v14;
        DWORD2(v29) = v28 - v13;
        v20 = v29;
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
