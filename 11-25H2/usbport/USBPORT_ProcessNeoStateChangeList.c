/*
 * XREFs of USBPORT_ProcessNeoStateChangeList @ 0x180013400
 * Callers:
 *     USBPORT_IsrDpc @ 0x180012B30 (USBPORT_IsrDpc.c)
 *     USBPORT_DM_TimerDpc @ 0x180015A00 (USBPORT_DM_TimerDpc.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800223F0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_SuspendController @ 0x18002772C (USBPORT_SuspendController.c)
 *     USBPORT_SuspendDM_Timer @ 0x180031D0C (USBPORT_SuspendDM_Timer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180004CC0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_iEndpointRemoveStateList @ 0x18000CE34 (USBPORT_iEndpointRemoveStateList.c)
 *     MPf_Get32BitFrameNumber @ 0x180013B70 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPf_GetEndpointStatus @ 0x180023F50 (MPf_GetEndpointStatus.c)
 *     MPf_CheckHwSync @ 0x18002652C (MPf_CheckHwSync.c)
 */

void __fastcall USBPORT_ProcessNeoStateChangeList(__int64 a1)
{
  __int64 v1; // rdi
  __int64 TimeIncrement; // r10
  ULONG_PTR *v4; // r15
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // eax
  __int64 v9; // r8
  _QWORD *v10; // rbp
  _QWORD *v11; // r12
  __int64 v12; // rdx
  ULONG_PTR v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  ULONG_PTR v16; // rdx
  __int64 v17; // rcx
  ULONG_PTR v18; // rcx
  __int64 v19; // r15
  __int64 v20; // rdx
  _QWORD *v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  KIRQL v35; // [rsp+70h] [rbp+8h]
  unsigned int v36; // [rsp+78h] [rbp+10h]
  __int64 v37; // [rsp+80h] [rbp+18h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4608));
  *(_DWORD *)(v1 + 4616) = 1;
  TimeIncrement = KeQueryTimeIncrement();
  v4 = (ULONG_PTR *)(a1 + 64);
  v5 = MEMORY[0xFFFFF78000000320];
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v4 = (ULONG_PTR *)(a1 + 64);
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = SHIDWORD(v5);
    *(_QWORD *)(v7 + 16) = (unsigned int)v5;
    *(_DWORD *)v7 = 812083299;
    *(_QWORD *)(v7 + 24) = TimeIncrement;
  }
  v8 = MPf_Get32BitFrameNumber(v1);
  v9 = *(_QWORD *)(a1 + 64);
  v10 = (_QWORD *)(v1 + 4568);
  v11 = *(_QWORD **)(v1 + 4568);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v12 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v12 = 728982894;
    *(_QWORD *)(v12 + 8) = v11;
    *(_QWORD *)(v12 + 16) = v10;
    *(_QWORD *)(v12 + 24) = v8;
  }
  else
  {
    v4 = (ULONG_PTR *)(a1 + 64);
  }
  if ( v11 != v10 )
  {
    v19 = v8;
    while ( 1 )
    {
      v36 = 6;
      v37 = (__int64)(v11 - 41);
      USBPORT_AssertSig((ULONG_PTR)(v11 - 41));
      v20 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v28 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        v21 = v11 - 41;
        *(_DWORD *)v28 = 846423406;
        *(_QWORD *)(v28 + 8) = v11;
        *(_QWORD *)(v28 + 16) = v37;
        *(_QWORD *)(v28 + 24) = 0LL;
      }
      else
      {
        v21 = v11 - 41;
      }
      v22 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v29 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v29 = 1399285859;
        *(_QWORD *)(v29 + 8) = v21;
        *(_QWORD *)(v29 + 16) = v19;
        *(_QWORD *)(v29 + 24) = *((unsigned int *)v21 + 21);
      }
      if ( *((_DWORD *)v21 + 24) == 11 )
        goto LABEL_26;
      if ( (v21[4] & 0x40) != 0 )
      {
        v23 = MPf_CheckHwSync(v1);
        v21 = v11 - 41;
        if ( v23 )
          goto LABEL_26;
      }
      if ( (v21[4] & 0x20) != 0 )
      {
        v30 = *((_DWORD *)v21 + 21);
        if ( v30 == -1 || (unsigned int)(v19 - v30 - 1) < 0x7FFFFFFF )
        {
          v33 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v33 + 40) )
          {
            v34 = *(_QWORD *)(v33 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
            *(_DWORD *)v34 = 879977838;
            *(_QWORD *)(v34 + 8) = v19;
            *(_QWORD *)(v34 + 16) = v21;
            *(_QWORD *)(v34 + 24) = *((unsigned int *)v21 + 21);
          }
          goto LABEL_26;
        }
        if ( (unsigned int)MPf_GetEndpointStatus(v1) == 101 )
        {
          v31 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v31 + 40) )
          {
            v32 = *(_QWORD *)(v31 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
            v21 = v11 - 41;
            *(_DWORD *)v32 = 896755054;
            *(_QWORD *)(v32 + 8) = 0LL;
            *(_QWORD *)(v32 + 16) = v37;
            *(_QWORD *)(v32 + 24) = 101LL;
          }
          else
          {
            v21 = v11 - 41;
          }
LABEL_26:
          v26 = *(_QWORD *)(a1 + 64);
          v11 = (_QWORD *)*v11;
          if ( *(_QWORD *)(v26 + 40) )
          {
            v27 = *(_QWORD *)(v26 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
            *(_DWORD *)v27 = 863200622;
            *(_QWORD *)(v27 + 8) = v11;
            *(_QWORD *)(v27 + 16) = v21;
            *(_QWORD *)(v27 + 24) = 0LL;
          }
          USBPORT_iEndpointRemoveStateList(a1, v21);
          USBPORT_iSetGlobalEndpointState(a1, v37, v36);
          goto LABEL_29;
        }
        v21 = v11 - 41;
      }
      if ( (*(_DWORD *)(v1 + 1676) & 6) != 0 )
      {
        v24 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v24 + 40) )
        {
          v25 = *(_QWORD *)(v24 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
          *(_DWORD *)v25 = 913532270;
          *(_QWORD *)(v25 + 8) = 0LL;
          *(_QWORD *)(v25 + 16) = v21;
          *(_QWORD *)(v25 + 24) = 0LL;
        }
        v36 = 10;
        goto LABEL_26;
      }
      v11 = (_QWORD *)*v11;
LABEL_29:
      if ( v11 == v10 )
      {
        v4 = (ULONG_PTR *)(a1 + 64);
        break;
      }
    }
  }
  if ( *(_QWORD *)(*v4 + 40) )
  {
    v13 = *v4;
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 762537326;
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
  }
  v15 = MEMORY[0xFFFFF78000000320];
  if ( *(_QWORD *)(*v4 + 40) )
  {
    v16 = *v4;
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_QWORD *)(v17 + 8) = SHIDWORD(v15);
    *(_QWORD *)(v17 + 16) = (unsigned int)v15;
    *(_DWORD *)v17 = 1516726371;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  v18 = *v4;
  if ( *(_DWORD *)*v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v18 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 4608), v35);
}
