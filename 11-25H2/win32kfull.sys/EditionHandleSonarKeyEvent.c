/*
 * XREFs of EditionHandleSonarKeyEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?TryDismissFindMyMousePersistent@@YAXXZ
 *     ?TryShowFindMyMousePersistent@@YAXXZ
 *     ?TryStopFindMyMouseOneShot@@YAXXZ
 *     DwmAsyncToggleFindMyMouse
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 *     StopSonar
 *     zzzStartSonar
 */

__int64 __fastcall EditionHandleSonarKeyEvent(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  char v3; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v24; // si
  int v25; // ebp
  void *v26; // rax
  _DWORD *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  _DWORD *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx

  result = *(unsigned __int16 *)(a1 + 2);
  v3 = a2;
  if ( (result & 0x4000) == 0 )
  {
    if ( (result & 0x8000u) != 0LL )
    {
      if ( (_BYTE)a2 == *(_BYTE *)(W32GetUserSessionState(a1, a2) + 15350)
        && v3 == *(_BYTE *)(W32GetUserSessionState(v14, v13) + 15351)
        && _bittest((const signed __int32 *)(W32GetUserSessionState(v16, v15) + 54356), 0xEu) )
      {
        if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
        {
          v21 = *(_DWORD *)UPDWORDPointer(8248LL);
          if ( (v21 & 0x20) == 0 )
          {
            if ( (v21 & 0xC) != 4
              || ((v23 = *(unsigned int *)(W32GetUserSessionState(v20, v19) + 15352), !(_DWORD)v23)
               || (unsigned int)(*(_DWORD *)(a1 + 4) - v23) > 0x190
                ? (v25 = *(_DWORD *)(a1 + 4), v24 = 0)
                : (v24 = 1, v25 = 0),
                  *(_DWORD *)(W32GetUserSessionState(v23, v22) + 15352) = v25,
                  v24) )
            {
              if ( (v21 & 1) != 0 )
              {
                if ( (*(_DWORD *)UPDWORDPointer(8248LL) & 2) != 0 )
                {
                  TryDismissFindMyMousePersistent();
                }
                else
                {
                  TryShowFindMyMousePersistent();
                }
              }
              else
              {
                v26 = (void *)ReferenceDwmApiPort(v20, v19);
                if ( (int)DwmAsyncToggleFindMyMouse(v26, 0, 1) >= 0 )
                {
                  v27 = (_DWORD *)UPDWORDPointer(8248LL);
                  *v27 |= 0x10u;
                }
              }
            }
          }
        }
        else
        {
          zzzStartSonar(v18, v17);
        }
      }
      if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline()
        && v3 == *(_BYTE *)(W32GetUserSessionState(v29, v28) + 15350) )
      {
        v30 = (_DWORD *)UPDWORDPointer(8248LL);
        *v30 &= ~0x20u;
      }
      result = W32GetUserSessionState(v29, v28);
      if ( _bittest((const signed __int32 *)(result + 54356), 0xEu) )
      {
        result = W32GetUserSessionState(v32, v31);
        if ( *(_BYTE *)(result + 15351) )
        {
          result = W32GetUserSessionState(v34, v33);
          *(_BYTE *)(result + 15351) = 0;
        }
      }
    }
    else
    {
      if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v3 == 27 )
        {
          v6 = *(unsigned int *)UPDWORDPointer(8248LL);
          if ( (v6 & 2) != 0 )
          {
            TryDismissFindMyMousePersistent();
          }
        }
        if ( v3 == *(_BYTE *)(W32GetUserSessionState(v6, v5) + 15350)
          && (!_bittest((const signed __int32 *)(W32GetUserSessionState(v8, v7) + 54356), 0xEu)
           || (*(_DWORD *)UPDWORDPointer(8248LL) & 1) == 0) )
        {
          TryDismissFindMyMousePersistent();
        }
        TryStopFindMyMouseOneShot();
      }
      else if ( _bittest((const signed __int32 *)(W32GetUserSessionState(v6, v5) + 54356), 0xEu) )
      {
        v10 = *(unsigned int *)(W32GetUserSessionState(v10, v9) + 44224);
        if ( (v10 & 0x80u) != 0LL )
        {
          StopSonar();
        }
      }
      result = W32GetUserSessionState(v10, v9);
      if ( *(_BYTE *)(result + 15351) != v3 )
      {
        result = W32GetUserSessionState(v12, v11);
        *(_BYTE *)(result + 15351) = v3;
      }
    }
  }
  return result;
}
