/*
 * XREFs of ?CreateEdgePalmRejectionZones@PalmRejection@@YAHPEAX@Z
 * Callers:
 *     EditionCreateEdgePalmRejectionZones
 * Callees:
 *     ?_ReadSettingsFromRegKey@PalmRejection@@YAXXZ
 *     _GetPointerDeviceRects
 */

__int64 __fastcall PalmRejection::CreateEdgePalmRejectionZones(PalmRejection *this, void *a2)
{
  PalmRejection *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  int v21; // r14d
  int v22; // r13d
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // r15d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // ebx
  int v31; // [rsp+20h] [rbp-20h] BYREF
  int v32; // [rsp+24h] [rbp-1Ch]
  int v33; // [rsp+28h] [rbp-18h]
  int v34; // [rsp+2Ch] [rbp-14h]
  __int128 v35; // [rsp+30h] [rbp-10h] BYREF
  int v37; // [rsp+88h] [rbp+48h]
  int v38; // [rsp+90h] [rbp+50h]

  if ( !*(_DWORD *)(W32GetUserSessionState(this, a2) + 18424) )
  {
    PalmRejection::_ReadSettingsFromRegKey(v3);
    *(_DWORD *)(W32GetUserSessionState(v5, v4) + 18424) = 1;
  }
  v35 = 0LL;
  GetPointerDeviceRects((__int64)this, &v35, 0LL);
  v8 = *(_DWORD *)(W32GetUserSessionState(v7, v6) + 18436);
  v11 = *(_DWORD *)(W32GetUserSessionState(v10, v9) + 18432);
  v14 = *(_DWORD *)(W32GetUserSessionState(v13, v12) + 18428);
  v17 = *(_DWORD *)(W32GetUserSessionState(v16, v15) + 18432);
  UserSessionState = W32GetUserSessionState(v19, v18);
  v21 = DWORD2(v35);
  v22 = *(_DWORD *)(UserSessionState + 18436);
  v37 = DWORD2(v35) + 1;
  v25 = *(_DWORD *)(W32GetUserSessionState(v24, v23) + 18428);
  v28 = W32GetUserSessionState(v27, v26);
  v31 = 0;
  v33 = v11;
  v29 = HIDWORD(v35);
  v38 = *(_DWORD *)(v28 + 18428);
  v32 = v8;
  v34 = HIDWORD(v35) - v14 + 1;
  AddEdgePalmRejectionZone((__int64)this, 1LL, (__int64)&v31);
  v32 = v22;
  v33 = v37;
  v31 = v21 - v17 + 1;
  v34 = v29 - v25 + 1;
  AddEdgePalmRejectionZone((__int64)this, 2LL, (__int64)&v31);
  v31 = 0;
  v33 = v37;
  v32 = v29 - v38 + 1;
  v34 = v29 + 1;
  AddEdgePalmRejectionZone((__int64)this, 3LL, (__int64)&v31);
  return 1LL;
}
