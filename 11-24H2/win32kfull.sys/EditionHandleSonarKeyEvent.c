/*
 * XREFs of EditionHandleSonarKeyEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?TryDismissFindMyMousePersistent@@YAXXZ
 *     ?TryShowFindMyMousePersistent@@YAXXZ
 *     DwmAsyncToggleFindMyMouse
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 *     StopSonar
 *     zzzStartSonar
 */

__int64 __fastcall EditionHandleSonarKeyEvent(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // esi
  __int64 v15; // rcx
  char v16; // bl
  int v17; // edi
  void *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx

  result = *(unsigned __int16 *)(a1 + 2);
  if ( (result & 0x4000) == 0 )
  {
    if ( (result & 0x8000u) != 0LL )
    {
      if ( a2 == *(_BYTE *)(W32GetUserSessionState(a1) + 15350)
        && a2 == *(_BYTE *)(W32GetUserSessionState(v11) + 15351)
        && _bittest((const signed __int32 *)(W32GetUserSessionState(v11) + 54356), 0xEu) )
      {
        if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
        {
          v14 = *(_DWORD *)UPDWORDPointer(8248LL);
          if ( (v14 & 0xC) != 4
            || ((v15 = *(unsigned int *)(W32GetUserSessionState(v11) + 15352), !(_DWORD)v15)
             || (unsigned int)(*(_DWORD *)(a1 + 4) - v15) > 0x190
              ? (v17 = *(_DWORD *)(a1 + 4), v16 = 0)
              : (v16 = 1, v17 = 0),
                *(_DWORD *)(W32GetUserSessionState(v15) + 15352) = v17,
                v16) )
          {
            if ( (v14 & 1) != 0 )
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
              v18 = (void *)ReferenceDwmApiPort(v11, v13);
              DwmAsyncToggleFindMyMouse(v18, 0, 1);
            }
          }
        }
        else
        {
          zzzStartSonar(v12);
        }
      }
      result = W32GetUserSessionState(v11);
      if ( _bittest((const signed __int32 *)(result + 54356), 0xEu) )
      {
        result = W32GetUserSessionState(v19);
        if ( *(_BYTE *)(result + 15351) )
        {
          result = W32GetUserSessionState(v20);
          *(_BYTE *)(result + 15351) = 0;
        }
      }
    }
    else
    {
      if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a2 == 27 )
        {
          v5 = *(unsigned int *)UPDWORDPointer(8248LL);
          if ( (v5 & 2) != 0 )
          {
            TryDismissFindMyMousePersistent();
          }
        }
      }
      if ( _bittest((const signed __int32 *)(W32GetUserSessionState(v5) + 54356), 0xEu) )
      {
        v6 = *(unsigned int *)(W32GetUserSessionState(v6) + 44224);
        if ( (v6 & 0x80u) != 0LL )
        {
          if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
          {
            v9 = (void *)ReferenceDwmApiPort(v8, v7);
            DwmAsyncToggleFindMyMouse(v9, 1, 0);
          }
          else
          {
            StopSonar();
          }
        }
      }
      result = W32GetUserSessionState(v6);
      if ( *(_BYTE *)(result + 15351) != a2 )
      {
        result = W32GetUserSessionState(v10);
        *(_BYTE *)(result + 15351) = a2;
      }
    }
  }
  return result;
}
