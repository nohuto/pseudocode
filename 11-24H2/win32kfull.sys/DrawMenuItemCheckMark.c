/*
 * XREFs of ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 * Callers:
 *     xxxRealDrawMenuItem
 * Callees:
 *     __security_check_cookie
 *     BltColor
 *     GetOemBitmapInfoForCurrentThread
 *     GreAlphaBlend
 *     GreBitBltInternal
 *     GreExtGetObjectW
 *     GreGetLayout
 *     GreSetBkColor
 *     GreSetTextColor
 *     memset_0
 *     PrepareHDCBITSBitmap
 */

__int64 __fastcall DrawMenuItemCheckMark(Gre::Base *a1, struct tagITEM *a2)
{
  int v2; // ebp
  unsigned int v5; // r15d
  unsigned int v6; // edi
  __int64 OemBitmapInfoForCurrentThread; // rax
  __int64 v8; // r8
  __int16 *v9; // rsi
  int v10; // ecx
  int v11; // eax
  LONG v12; // r12d
  __int64 v13; // rcx
  Gre::Base *v14; // rbx
  __int64 UserSessionState; // rax
  __int64 v16; // r12
  __int64 v17; // rcx
  char Layout; // al
  int v19; // ebx
  bool v20; // zf
  char v21; // al
  int v22; // edi
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r10
  int v30; // [rsp+60h] [rbp-C8h]
  unsigned int v31; // [rsp+64h] [rbp-C4h]
  int v32; // [rsp+68h] [rbp-C0h]
  int v33; // [rsp+6Ch] [rbp-BCh]
  _BYTE v34[46]; // [rsp+70h] [rbp-B8h] BYREF
  __int16 v35; // [rsp+9Eh] [rbp-8Ah]
  int v36; // [rsp+A0h] [rbp-88h]

  v2 = 2;
  v5 = 1;
  v6 = 1;
  OemBitmapInfoForCurrentThread = GetOemBitmapInfoForCurrentThread(63);
  v8 = *(_QWORD *)a2;
  v9 = (__int16 *)OemBitmapInfoForCurrentThread;
  v10 = *(_DWORD *)(*(_QWORD *)a2 + 76LL) - *(__int16 *)(OemBitmapInfoForCurrentThread + 6);
  v11 = 0;
  if ( v10 >= 0 )
  {
    v11 = v10;
  }
  v31 = v11 / 2;
  v12 = v11 / 2;
  v13 = *(_DWORD *)(v8 + 4) & 8;
  if ( (_DWORD)v13 )
  {
    v14 = *(Gre::Base **)(v8 + 24);
  }
  else
  {
    v14 = *(Gre::Base **)(v8 + 32);
  }
  if ( v14 )
  {
    UserSessionState = W32GetUserSessionState(v13);
    v16 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44448), (__int64)v14);
    if ( v16 )
    {
      memset_0(v34, 0, 0x68uLL);
      v32 = GreSetTextColor(a1, 0);
      v33 = GreSetBkColor(a1, 0xFFFFFF);
      if ( (**(_DWORD **)a2 & 0x2000) != 0 )
      {
        v2 = *(_DWORD *)(*(_QWORD *)a2 + 72LL) - v9[2];
      }
      if ( (unsigned int)GreExtGetObjectW(v14, 104LL, (__int64)v34) == 104 && v35 == 32 && !v36 )
      {
        LOBYTE(v30) = 0;
        HIWORD(v30) = 511;
        Layout = GreGetLayout(a1);
        v19 = v9[3];
        v20 = (Layout & 1) == 0;
        v21 = 0;
        v22 = v9[2];
        if ( !v20 )
        {
          v21 = 0x80;
        }
        BYTE1(v30) = v21;
        v23 = W32GetUserSessionState(128LL);
        GreAlphaBlend((__int64)a1, v2, v31, v9[3], v9[3], *(_QWORD *)(v23 + 44448), 0, 0, v22, v19, v30);
      }
      else
      {
        v24 = W32GetUserSessionState(v17);
        GreBitBltInternal((__int64)a1, v2, v31, v9[2], v9[3], *(_QWORD *)(v24 + 44448), 0, 0, 0xB8074Au, 0xFFFFFFu, 0);
      }
      GreSetTextColor(a1, v32);
      GreSetBkColor(a1, v33);
      v26 = W32GetUserSessionState(v25);
      GreSelectBitmap(*(_QWORD *)(v26 + 44448), v16);
    }
  }
  else if ( (_DWORD)v13 )
  {
    if ( (*(_DWORD *)v8 & 0x200) != 0 )
    {
      v9 = (__int16 *)GetOemBitmapInfoForCurrentThread(64);
    }
    if ( (**(_DWORD **)a2 & 0x2000) != 0 )
    {
      v2 = *(_DWORD *)(*(_QWORD *)a2 + 72LL) - v9[2];
    }
    if ( (GreGetLayout(a1) & 1) != 0 && a1 != *(Gre::Base **)(*(_QWORD *)(W32GetUserSessionState(v27) + 44480) + 80LL) )
    {
      v6 = 3;
    }
    v28 = PrepareHDCBITSBitmap(0LL);
    if ( v28 )
    {
      BltColor(a1, 0LL, v28, v2, v12, v9[2], v9[3], *v9, v9[1], v6);
    }
  }
  else
  {
    return 0;
  }
  return v5;
}
