/*
 * XREFs of ?LoadCPUserPreferences@@YAHPEAU_UNICODE_STRING@@K@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall LoadCPUserPreferences(struct _UNICODE_STRING *a1, int a2)
{
  __int64 UserSessionState; // rbx
  unsigned int ProfileValue; // eax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  _DWORD *v33; // rax
  __int64 v35; // [rsp+28h] [rbp-30h]
  __int64 v36; // [rsp+28h] [rbp-30h]
  __int64 v37; // [rsp+30h] [rbp-28h]
  __int64 v38; // [rsp+30h] [rbp-28h]
  int Src; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v37) = a2;
  UserSessionState = W32GetUserSessionState(a1);
  LODWORD(v35) = 8;
  ProfileValue = FastGetProfileValue(
                   (__int64)a1,
                   *(unsigned int *)(UserSessionState + 54372),
                   *(_QWORD *)(UserSessionState + 54376),
                   0LL,
                   (__int64)&Src,
                   v35,
                   v37);
  if ( ProfileValue )
  {
    if ( ProfileValue > 8 )
    {
      ProfileValue = 8;
    }
    memmove((void *)(UserSessionState + 54356), &Src, ProfileValue);
  }
  v6 = 29LL;
  v7 = UserSessionState + 54384;
  do
  {
    LODWORD(v38) = a2;
    LODWORD(v36) = 4;
    if ( (unsigned int)FastGetProfileValue(
                         (__int64)a1,
                         *(unsigned int *)(v7 + 4),
                         *(_QWORD *)(v7 + 8),
                         0LL,
                         (__int64)&Src,
                         v36,
                         v38) )
    {
      *(_DWORD *)v7 = Src;
    }
    v7 += 16LL;
    --v6;
  }
  while ( v6 );
  v9 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
  LODWORD(v9) = (*(_DWORD *)(W32GetUserSessionState(v10) + 54356) ^ *(_DWORD *)(v9 + 7004)) & 4;
  v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 21056);
  *(_DWORD *)(v12 + 7004) ^= v9;
  v13 = *(_QWORD *)(W32GetUserSessionState(v12) + 21056);
  LODWORD(v13) = (*(_DWORD *)(W32GetUserSessionState(v14) + 54356) ^ *(_DWORD *)(v13 + 7004)) & 8;
  v16 = *(_QWORD *)(W32GetUserSessionState(v15) + 21056);
  *(_DWORD *)(v16 + 7004) ^= v13;
  v17 = *(_QWORD *)(W32GetUserSessionState(v16) + 21056);
  LODWORD(v17) = (*(_DWORD *)(W32GetUserSessionState(v18) + 54356) ^ *(_DWORD *)(v17 + 7004)) & 0x20;
  v20 = *(_QWORD *)(W32GetUserSessionState(v19) + 21056);
  *(_DWORD *)(v20 + 7004) ^= v17;
  if ( (*(_DWORD *)(W32GetUserSessionState(v20) + 54352) & 0x20000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v21) + 21056), 0x80u);
  }
  else
  {
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v21) + 21056), 0xFFFFFF7F);
  }
  v22 = *(_DWORD *)UPDWORDPointer(8198LL);
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v23) + 21056) + 7008LL) = v22;
  v24 = *(_DWORD *)UPDWORDPointer(8206LL);
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v25) + 21056) + 2228LL) = v24;
  v26 = *(_DWORD *)UPDWORDPointer(8208LL);
  v28 = *(_QWORD *)(W32GetUserSessionState(v27) + 21056);
  *(_DWORD *)(v28 + 2232) = v26;
  v29 = *(_QWORD *)(W32GetUserSessionState(v28) + 21056);
  LODWORD(v29) = (*(_DWORD *)(W32GetUserSessionState(v30) + 54356) ^ *(_DWORD *)(v29 + 7004)) & 0x80000000;
  v32 = W32GetUserSessionState(v31);
  *(_DWORD *)(*(_QWORD *)(v32 + 21056) + 7004LL) ^= v29;
  EnforceColorDependentSettings();
  *(_DWORD *)UPDWORDPointer(8193LL) = 0x7FFFFFFF;
  if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
  {
    v33 = (_DWORD *)UPDWORDPointer(8248LL);
    *v33 &= ~2u;
  }
  return 1LL;
}
