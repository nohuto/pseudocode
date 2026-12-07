/*
 * XREFs of ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 * Callers:
 *     DrawFrameControl
 * Callees:
 *     GreExtTextOutW
 *     GrePolyPatBlt
 *     GreSetTextColor
 */

__int64 __fastcall DrawGrip(Gre::Base *a1, struct tagRECT *a2, __int16 a3)
{
  int v4; // r8d
  int v7; // edi
  unsigned int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // r12d
  int v13; // ebp
  LONG left; // ecx
  LONG top; // r8d
  int v16; // eax
  int v17; // eax
  int v18; // r14d
  __int64 v20; // rcx
  _DWORD v21[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v22; // [rsp+50h] [rbp-38h]

  v4 = a2->right - a2->left;
  if ( v4 >= a2->bottom - a2->top )
  {
    v4 = a2->bottom - a2->top;
  }
  v7 = a2->right - v4;
  v8 = a2->bottom - v4;
  v9 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
  if ( (a3 & 0xC000) != 0 )
  {
    v10 = *(_QWORD *)(v9 + 4736);
    v20 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056);
    v12 = *(_DWORD *)(v20 + 4592);
    v13 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v20) + 21056) + 4592LL);
  }
  else
  {
    v10 = *(_QWORD *)(v9 + 4816);
    v11 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056);
    v12 = *(_DWORD *)(v11 + 4648);
    v13 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v11) + 21056) + 4632LL);
  }
  left = a2->left;
  top = a2->top;
  v16 = a2->right - a2->left;
  v22 = v10;
  v21[2] = v16;
  v17 = a2->bottom - top;
  v21[0] = left;
  v21[1] = top;
  v21[3] = v17;
  GrePolyPatBlt(a1, 15728673, (struct _POLYPATBLT *)v21, 1);
  v18 = GreSetTextColor(a1, v12);
  if ( (a3 & 0x10) != 0 )
  {
    GreExtTextOutW((__int64)a1, v7, v8, 0, 0LL, L"x", 1u);
    GreSetTextColor(a1, v13);
    GreExtTextOutW((__int64)a1, v7, v8, 0, 0LL, L"y", 1u);
  }
  else
  {
    GreExtTextOutW((__int64)a1, v7, v8, 0, 0LL, L"o", 1u);
    GreSetTextColor(a1, v13);
    GreExtTextOutW((__int64)a1, v7, v8, 0, 0LL, L"p", 1u);
  }
  GreSetTextColor(a1, v18);
  return 1LL;
}
