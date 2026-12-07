/*
 * XREFs of ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 * Callers:
 *     ?CacheInertia@CPTPProcessor@@AEAAXXZ
 *     ?EndInertia@CInertiaManager@@QEAA_NXZ
 *     ?EndInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 *     ?EndInertiaForContainer@CPTPProcessor@@SAXPEAX_K@Z
 *     ?HandleMake@InertiaEndSuppression@CMouseProcessor@@QEAA?AW4InertiaEndSuppressionResult@2@_K@Z
 *     ?InjectTouchpadAction@CPTPProcessor@@SAJPEAURawInputManagerDeviceObject@@W4tagTOUCHPAD_ACTION@@@Z
 *     ?QueryInertiaStatus@CInertiaManager@@QEBA_NXZ
 *     ?StopInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     __security_check_cookie
 *     ApiSetEditionQueryInertiaWorker
 *     HMAssignmentUnlock
 */

__int64 __fastcall CInertiaManager::QueryInertia(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  char v5; // di
  int v6; // ebp
  __int64 v9; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned __int8 v13; // dl
  unsigned __int8 v14; // dl
  __m128i v15[5]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v17; // [rsp+7Ch] [rbp-4Ch]

  v4 = *(_DWORD *)(a1 + 192);
  v5 = 1;
  v6 = a3;
  if ( (v4 & 1) == 0 || (v11 = *(_QWORD *)(a1 + 128)) == 0 )
  {
    v5 = (unsigned __int8)(v4 & 0x10) >> 4;
    goto LABEL_3;
  }
  CInputDest::CInputDest(v15, v11, 2 - ((v4 & 0x40) != 0), 1);
  a3 = v17;
  if ( !v15[0].m128i_i32[0] )
  {
    goto LABEL_19;
  }
  v12 = v17 - 1;
  if ( v17 == 1 )
  {
    v13 = *(_BYTE *)(v16 + 28);
  }
  else
  {
    if ( v17 != 2 )
    {
      goto LABEL_15;
    }
    v13 = *(_BYTE *)(*(_QWORD *)(v16 + 40) + 20LL);
  }
  LOBYTE(v12) = v13 >> 7;
  if ( !(_BYTE)v12 )
  {
LABEL_15:
    v12 = v17 - 1;
    if ( v17 == 1 )
    {
      v14 = *(_BYTE *)(v16 + 27);
    }
    else
    {
      if ( v17 != 2 )
      {
        goto LABEL_22;
      }
      v14 = *(_BYTE *)(*(_QWORD *)(v16 + 40) + 19LL);
    }
    LOBYTE(v12) = v14 >> 7;
    if ( (_BYTE)v12 )
    {
      goto LABEL_19;
    }
LABEL_22:
    if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    {
      LOBYTE(v12) = 0;
      a4 = v17 - 1;
      if ( v17 == 1 )
      {
        LOBYTE(v12) = *(_QWORD *)(v16 + 64) != 0LL;
      }
      else if ( v17 == 2 && (*(_QWORD *)(v16 + 264) || *(_QWORD *)(*(_QWORD *)(v16 + 16) + 1536LL)) )
      {
        LOBYTE(v12) = 1;
      }
      v5 = v12;
    }
    goto LABEL_20;
  }
LABEL_19:
  v5 = 0;
LABEL_20:
  if ( v17 )
  {
    HMAssignmentUnlock(&v16, v12, v17);
  }
LABEL_3:
  if ( !v5 )
  {
    return 0LL;
  }
  if ( (v6 & *(_DWORD *)(a1 + 32)) == 0 )
  {
    return 0LL;
  }
  v9 = a1 + 8;
  if ( !(unsigned int)ApiSetEditionQueryInertiaWorker(a2, a1 + 8, a3, a4) )
  {
    return 0LL;
  }
  return v9;
}
