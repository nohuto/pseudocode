/*
 * XREFs of ?LoadCPUserPreferences@@YAHPEAU_UNICODE_STRING@@K@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall LoadCPUserPreferences(struct _UNICODE_STRING *a1, __int64 a2)
{
  int v2; // esi
  __int64 UserSessionState; // rbx
  unsigned int ProfileValue; // eax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // ebx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  _DWORD *v50; // rax
  __int64 v52; // [rsp+28h] [rbp-30h]
  __int64 v53; // [rsp+28h] [rbp-30h]
  __int64 v54; // [rsp+30h] [rbp-28h]
  __int64 v55; // [rsp+30h] [rbp-28h]
  int Src; // [rsp+70h] [rbp+18h] BYREF

  v2 = a2;
  LODWORD(v54) = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  LODWORD(v52) = 8;
  ProfileValue = FastGetProfileValue(
                   (__int64)a1,
                   *(unsigned int *)(UserSessionState + 54372),
                   *(_QWORD *)(UserSessionState + 54376),
                   0LL,
                   (__int64)&Src,
                   v52,
                   v54);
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
    LODWORD(v55) = v2;
    LODWORD(v53) = 4;
    if ( (unsigned int)FastGetProfileValue(
                         (__int64)a1,
                         *(unsigned int *)(v7 + 4),
                         *(_QWORD *)(v7 + 8),
                         0LL,
                         (__int64)&Src,
                         v53,
                         v55) )
    {
      *(_DWORD *)v7 = Src;
    }
    v7 += 16LL;
    --v6;
  }
  while ( v6 );
  v10 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056);
  LODWORD(v10) = (*(_DWORD *)(W32GetUserSessionState(v12, v11) + 54356) ^ *(_DWORD *)(v10 + 7004)) & 4;
  v15 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056);
  *(_DWORD *)(v15 + 7004) ^= v10;
  v17 = *(_QWORD *)(W32GetUserSessionState(v15, v16) + 21056);
  LODWORD(v17) = (*(_DWORD *)(W32GetUserSessionState(v19, v18) + 54356) ^ *(_DWORD *)(v17 + 7004)) & 8;
  v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 21056);
  *(_DWORD *)(v22 + 7004) ^= v17;
  v24 = *(_QWORD *)(W32GetUserSessionState(v22, v23) + 21056);
  LODWORD(v24) = (*(_DWORD *)(W32GetUserSessionState(v26, v25) + 54356) ^ *(_DWORD *)(v24 + 7004)) & 0x20;
  v29 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 21056);
  *(_DWORD *)(v29 + 7004) ^= v24;
  if ( (*(_DWORD *)(W32GetUserSessionState(v29, v30) + 54352) & 0x20000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v32, v31) + 21056), 0x80u);
  }
  else
  {
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v32, v31) + 21056), 0xFFFFFF7F);
  }
  v33 = *(_DWORD *)UPDWORDPointer(8198LL);
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v35, v34) + 21056) + 7008LL) = v33;
  v36 = *(_DWORD *)UPDWORDPointer(8206LL);
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v38, v37) + 21056) + 2228LL) = v36;
  v39 = *(_DWORD *)UPDWORDPointer(8208LL);
  v42 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 21056);
  *(_DWORD *)(v42 + 2232) = v39;
  v44 = *(_QWORD *)(W32GetUserSessionState(v42, v43) + 21056);
  LODWORD(v44) = (*(_DWORD *)(W32GetUserSessionState(v46, v45) + 54356) ^ *(_DWORD *)(v44 + 7004)) & 0x80000000;
  v49 = W32GetUserSessionState(v48, v47);
  *(_DWORD *)(*(_QWORD *)(v49 + 21056) + 7004LL) ^= v44;
  EnforceColorDependentSettings();
  *(_DWORD *)UPDWORDPointer(8193LL) = 0x7FFFFFFF;
  if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
  {
    v50 = (_DWORD *)UPDWORDPointer(8248LL);
    *v50 &= 0xFFFFFFCD;
  }
  return 1LL;
}
