/*
 * XREFs of ?ValidateActivationAndBroadcastChanged@CImmersiveMode@@UEAAXW4ZBID@@@Z
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 * Callees:
 *     ??_GZBAND_NOTIFICATION_DATA@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ScheduleListenerNotification@CImmersiveMode@@AEAAXXZ
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z
 */

void __fastcall CImmersiveMode::ValidateActivationAndBroadcastChanged(__int64 a1, int a2)
{
  __int64 v4; // rbp
  DWORD CurrentThreadId; // esi
  HRESULT ApartmentType; // ebx
  _DWORD *v7; // rcx
  ZBAND_NOTIFICATION_DATA *v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  APTTYPE pAptType; // [rsp+50h] [rbp+8h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+60h] [rbp+18h] BYREF

  v4 = (a1 + 96) & -(__int64)(a1 != 88);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
  {
    goto LABEL_10;
  }
  CurrentThreadId = 0;
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  if ( ApartmentType < 0 )
  {
    goto LABEL_16;
  }
  if ( pAptType == APTTYPE_STA )
  {
    goto LABEL_8;
  }
  if ( pAptType != APTTYPE_MTA )
  {
    if ( pAptType == APTTYPE_NA )
    {
      CurrentThreadId = -1;
      goto LABEL_9;
    }
    if ( pAptType == APTTYPE_MAINSTA )
    {
LABEL_8:
      CurrentThreadId = GetCurrentThreadId();
    }
  }
LABEL_9:
  if ( CurrentThreadId == *(_DWORD *)(v4 + 40) )
  {
LABEL_10:
    ApartmentType = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
    goto LABEL_11;
  }
  ApartmentType = -2147417842;
LABEL_16:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    200LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\Cowthreadusedetection.h",
    (const char *)(unsigned int)ApartmentType);
LABEL_11:
  v7 = *(_DWORD **)(a1 + 248);
  if ( v7 )
  {
    if ( *v7 != a2 && *v7 )
    {
      v9 = 0;
      if ( a2 != *(_DWORD *)(a1 + 144) )
      {
        v9 = a2;
      }
      *v7 = v9;
    }
    v8 = *(ZBAND_NOTIFICATION_DATA **)(a1 + 248);
    if ( *(_DWORD *)v8 )
    {
      *(_DWORD *)(a1 + 144) = *(_DWORD *)v8;
    }
    if ( *(_DWORD *)v8 && *((_QWORD *)v8 + 1) )
    {
      CImmersiveMode::_ScheduleListenerNotification((CImmersiveMode *)(a1 - 88));
    }
    else
    {
      if ( v8 )
      {
        ZBAND_NOTIFICATION_DATA::`scalar deleting destructor'(v8);
      }
      *(_QWORD *)(a1 + 248) = 0LL;
    }
  }
  if ( ApartmentType >= 0 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  }
}
