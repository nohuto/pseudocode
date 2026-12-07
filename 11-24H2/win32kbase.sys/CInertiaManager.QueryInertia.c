/*
 * XREFs of ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 * Callers:
 *     ?CacheInertia@CPTPProcessor@@AEAAXXZ
 *     ?EndInertia@CInertiaManager@@QEAA_NXZ
 *     ?EndInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 *     ?EndInertiaForContainer@CPTPProcessor@@SAXPEAX_K@Z
 *     ?HandleMake@InertiaEndSuppression@CMouseProcessor@@QEAA?AW4InertiaEndSuppressionResult@2@_K@Z
 *     ?QueryInertiaStatus@CInertiaManager@@QEBA_NXZ
 *     ?StopInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     __security_check_cookie
 *     ApiSetEditionQueryInertiaWorker
 *     HMAssignmentUnlock
 */

__int64 __fastcall CInertiaManager::QueryInertia(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  char v4; // di
  __int64 v8; // rdi
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // dl
  __m128i v14[5]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+7Ch] [rbp-4Ch]

  v3 = *(_DWORD *)(a1 + 192);
  v4 = 1;
  if ( (v3 & 1) == 0 || (v10 = *(_QWORD *)(a1 + 128)) == 0 )
  {
    v4 = (unsigned __int8)(v3 & 0x10) >> 4;
    goto LABEL_3;
  }
  CInputDest::CInputDest(v14, v10, 2 - ((v3 & 0x40) != 0), 1);
  if ( !v14[0].m128i_i32[0] )
  {
    goto LABEL_19;
  }
  v11 = v16 - 1;
  if ( v16 == 1 )
  {
    v12 = *(_BYTE *)(v15 + 28);
  }
  else
  {
    if ( v16 != 2 )
    {
      goto LABEL_15;
    }
    v12 = *(_BYTE *)(*(_QWORD *)(v15 + 40) + 20LL);
  }
  LOBYTE(v11) = v12 >> 7;
  if ( !(_BYTE)v11 )
  {
LABEL_15:
    v11 = v16 - 1;
    if ( v16 == 1 )
    {
      v13 = *(_BYTE *)(v15 + 27);
    }
    else
    {
      if ( v16 != 2 )
      {
        goto LABEL_22;
      }
      v13 = *(_BYTE *)(*(_QWORD *)(v15 + 40) + 19LL);
    }
    LOBYTE(v11) = v13 >> 7;
    if ( (_BYTE)v11 )
    {
      goto LABEL_19;
    }
LABEL_22:
    if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    {
      LOBYTE(v11) = 0;
      if ( v16 == 1 )
      {
        LOBYTE(v11) = *(_QWORD *)(v15 + 64) != 0LL;
      }
      else if ( v16 == 2 && (*(_QWORD *)(v15 + 264) || *(_QWORD *)(*(_QWORD *)(v15 + 16) + 1536LL)) )
      {
        LOBYTE(v11) = 1;
      }
      v4 = v11;
    }
    goto LABEL_20;
  }
LABEL_19:
  v4 = 0;
LABEL_20:
  if ( v16 )
  {
    HMAssignmentUnlock(&v15, v11, v16);
  }
LABEL_3:
  if ( !v4 )
  {
    return 0LL;
  }
  if ( (a3 & *(_DWORD *)(a1 + 32)) == 0 )
  {
    return 0LL;
  }
  v8 = a1 + 8;
  if ( !(unsigned int)ApiSetEditionQueryInertiaWorker(a2, a1 + 8) )
  {
    return 0LL;
  }
  return v8;
}
