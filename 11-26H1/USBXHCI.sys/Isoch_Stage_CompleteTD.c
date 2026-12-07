/*
 * XREFs of Isoch_Stage_CompleteTD
 * Callers:
 *     Isoch_ProcessTransferEventWithED0
 *     Isoch_ProcessTransferEventWithED1
 *     Isoch_Transfer_CompleteStaleStages
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 *     TR_SendCompleteStageRequest
 *     WPP_RECORDER_SF_DDqd
 *     WPP_RECORDER_SF_DDqdDDDD
 *     WPP_RECORDER_SF_DDqq
 *     WPP_RECORDER_SF_DDqqD
 */

int __fastcall Isoch_Stage_CompleteTD(unsigned __int8 *a1, int a2, __int64 a3, char a4, _BYTE *a5, _DWORD *a6)
{
  __int64 *v6; // rbx
  int v7; // r12d
  int v10; // r15d
  __int64 v11; // r13
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // rdi
  __int64 v18; // rsi
  KIRQL v19; // bp
  unsigned __int8 *v20; // rdi
  __int64 *v21; // rsi
  __int64 *v22; // r15
  __int64 *v23; // rsi
  __int64 *v24; // r15
  int v25; // ecx
  int v26; // edx
  unsigned int v27; // r8d
  __int64 *v28; // rcx
  __int64 **v29; // rax
  int v30; // eax
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  unsigned int v35; // eax
  int v36; // eax
  int v37; // eax
  _MDL *v38; // rcx
  __int64 v39; // r8
  KIRQL v40; // di
  KIRQL v41; // dl
  __int64 **v42; // rax
  int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // rcx
  int MessageGuid; // [rsp+20h] [rbp-98h]
  __int64 v48; // [rsp+28h] [rbp-90h]
  __int64 v49; // [rsp+30h] [rbp-88h]
  char v50[8]; // [rsp+40h] [rbp-78h]
  __int64 v51; // [rsp+70h] [rbp-48h]
  int v52; // [rsp+C0h] [rbp+8h]
  int v53; // [rsp+D0h] [rbp+18h]
  char v54; // [rsp+D8h] [rbp+20h]

  v54 = a4;
  v53 = a3;
  v6 = *(__int64 **)a1;
  v7 = a3;
  v10 = -1073545216;
  *a6 = 0;
  v11 = v6[7];
  v12 = v6[6];
  *a5 = 0;
  LODWORD(v13) = *((_DWORD *)a1 + 12);
  v14 = (unsigned int)(v13 - 1);
  if ( (_DWORD)v13 != 1 )
  {
    v15 = (unsigned int)(v13 - 2);
    v52 = v13 - 2;
    if ( *(_DWORD *)(v12 + 12 * v15 + 148) == -1 && (int)v15 >= 0 )
    {
      do
      {
        v13 = 3 * v15;
        v51 = 3 * v15;
        if ( *(_DWORD *)(v12 + 12 * v15 + 148) != -1 )
        {
          break;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v44 = *(_QWORD *)(v11 + 56);
          LODWORD(v49) = *(_DWORD *)(v44 + 160);
          LODWORD(v48) = *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 143LL);
          WPP_RECORDER_SF_DDqq(
            *(PVOID *)(v44 + 88),
            2u,
            a3,
            0x18u,
            (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
            v48,
            v49,
            v6[3],
            a1);
          LODWORD(v15) = v52;
          v13 = v51;
        }
        v15 = (unsigned int)(v15 - 1);
        *(_DWORD *)(v12 + 4 * v13 + 148) = -1073545216;
        v52 = v15;
      }
      while ( (int)v15 >= 0 );
      v7 = v53;
      a4 = v54;
    }
  }
  if ( *(_DWORD *)(v12 + 12 * v14 + 148) == -1 )
  {
    LODWORD(v13) = a2 - 26;
    if ( (unsigned int)(a2 - 26) > 2 )
    {
      goto LABEL_61;
    }
    if ( !v7 )
    {
      goto LABEL_10;
    }
    if ( a2 == 28 )
    {
LABEL_7:
      v10 = 0;
    }
    else
    {
LABEL_61:
      switch ( a2 )
      {
        case 0:
          v10 = -1;
          break;
        case 1:
        case 13:
        case 26:
          goto LABEL_7;
        case 2:
          v10 = -1073741805;
          break;
        case 3:
        case 31:
          v10 = -1073741806;
          break;
        case 6:
          v10 = -1073741820;
          break;
        case 10:
          v10 = -1073741803;
          break;
        case 20:
          v10 = -1073741804;
          break;
        case 23:
          break;
        case 27:
          v10 = -1073610752;
          break;
        case 34:
          v10 = -1073741802;
          break;
        case 199:
          v10 = -1073741807;
          if ( (*(_QWORD *)(*(_QWORD *)(v11 + 40) + 736LL) & 0x4000000000000000LL) != 0 )
          {
            v10 = -1073709056;
          }
          break;
        default:
          v10 = -1073741807;
          break;
      }
    }
    *(_DWORD *)(v12 + 12 * v14 + 148) = v10;
    *((_DWORD *)v6 + 21) += v7;
    v13 = *(_QWORD *)(v11 + 56);
    if ( *(_DWORD *)(v13 + 136) == 5 )
    {
      *(_DWORD *)(v12 + 12 * v14 + 144) = v7;
    }
  }
LABEL_10:
  v16 = *((_DWORD *)a1 + 11);
  if ( (_DWORD)v14 != v16 )
  {
    return v13;
  }
  if ( a4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v50[4] = HIDWORD(a1);
      WPP_RECORDER_SF_DDqqD(
        *(PVOID *)(*(_QWORD *)(v11 + 56) + 88LL),
        4u,
        (unsigned int)(v16 - *((_DWORD *)a1 + 10) + 1),
        0x19u,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(v11 + 48) + 143LL));
    }
    if ( *(_BYTE *)(v11 + 288) )
    {
      v43 = *((_DWORD *)a1 + 40);
      if ( v43 )
      {
        TR_SendCompleteStageRequest(v11, v43);
        SecureDmaEnabler_ReleaseResourcesAfterDma(*(_QWORD *)(*(_QWORD *)(v11 + 40) + 104LL), (__int64)(a1 + 128));
      }
    }
    else if ( *((_QWORD *)a1 + 9) )
    {
      v17 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
      v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 40) + 96LL) + 24LL);
      v19 = KfRaiseIrql(2u);
      (*(void (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)(v18 + 8) + 96LL))(
        v18,
        *((_QWORD *)a1 + 9),
        !(*(_BYTE *)(v17 + 32) & 1));
      KeLowerIrql(v19);
      *((_QWORD *)a1 + 9) = 0LL;
    }
    *(_BYTE *)(v11 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 96));
    v20 = *(unsigned __int8 **)a1;
    if ( a1[56] )
    {
      IoFreeMdl(*((PMDL *)a1 + 8));
      *((_QWORD *)a1 + 8) = 0LL;
      a1[56] = 0;
    }
    v21 = (__int64 *)*((_QWORD *)a1 + 1);
    v22 = (__int64 *)(a1 + 8);
    if ( v21 != (__int64 *)(a1 + 8) )
    {
      if ( (*(_QWORD *)(*(_QWORD *)(v11 + 40) + 736LL) & 0x4000000000000LL) != 0 )
      {
        do
        {
          memset((void *)v21[2], 0, *((unsigned int *)v21 + 11));
          v21 = (__int64 *)*v21;
        }
        while ( v22 != v21 );
      }
      if ( (__int64 *)*v22 != v22 )
      {
        **((_QWORD **)a1 + 2) = *(_QWORD *)(v11 + 208);
        *(_QWORD *)(*(_QWORD *)(v11 + 208) + 8LL) = *((_QWORD *)a1 + 2);
        *(_QWORD *)(v11 + 208) = *v22;
        *(_QWORD *)(*v22 + 8) = v11 + 208;
        *((_QWORD *)a1 + 2) = v22;
        *v22 = (__int64)v22;
      }
    }
    v23 = (__int64 *)*((_QWORD *)a1 + 3);
    v24 = (__int64 *)(a1 + 24);
    if ( v23 != (__int64 *)(a1 + 24) )
    {
      if ( (*(_QWORD *)(*(_QWORD *)(v11 + 40) + 736LL) & 0x4000000000000LL) != 0 )
      {
        do
        {
          memset((void *)v23[2], 0, *((unsigned int *)v23 + 11));
          v23 = (__int64 *)*v23;
        }
        while ( v24 != v23 );
      }
      if ( (__int64 *)*v24 != v24 )
      {
        **(_QWORD **)(v11 + 216) = *v24;
        *(_QWORD *)(*v24 + 8) = *(_QWORD *)(v11 + 216);
        **((_QWORD **)a1 + 4) = v11 + 208;
        *(_QWORD *)(v11 + 216) = *((_QWORD *)a1 + 4);
        *((_QWORD *)a1 + 4) = v24;
        *v24 = (__int64)v24;
      }
    }
    v25 = v20[128];
    v26 = v20[132];
    --v20[130];
    v27 = v20[129];
    if ( a1 == &v20[v26 * v25 + 144] )
    {
      v20[132] = (v26 + 1) % v27;
    }
    else
    {
      v20[131] = (int)(v27 + v20[131] - 1) % (int)v27;
    }
    ++*((_DWORD *)v6 + 28);
    if ( *((_DWORD *)v6 + 25) == *((_DWORD *)v6 + 24) )
    {
      if ( *((_DWORD *)v6 + 16) == 1 )
      {
        v28 = (__int64 *)*v6;
        if ( *(__int64 **)(*v6 + 8) != v6 )
        {
          goto LABEL_60;
        }
        v29 = (__int64 **)v6[1];
        if ( *v29 != v6 )
        {
          goto LABEL_60;
        }
        *v29 = v28;
        v28[1] = (__int64)v29;
        v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2048))(
                WdfDriverGlobals,
                v6[3]);
        if ( v30 >= 0 )
        {
          *((_DWORD *)v6 + 16) = 0;
LABEL_33:
          KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 96), *(_BYTE *)(v11 + 104));
          v31 = v6[6];
          if ( *(_WORD *)(v31 + 2) == 56 )
          {
LABEL_34:
            v32 = 36LL;
          }
          else
          {
            switch ( *(_WORD *)(v31 + 2) )
            {
              case '9':
              case ':':
                v32 = 52LL;
                break;
              default:
                goto LABEL_34;
            }
          }
          v33 = 0LL;
          *(_DWORD *)(v31 + v32) = *((_DWORD *)v6 + 21);
          v34 = 0LL;
          v35 = *((_DWORD *)v6 + 24);
          if ( v35 )
          {
            while ( 1 )
            {
              v36 = *(_DWORD *)(v31 + 12 * v34 + 148);
              if ( v36 == -1 )
              {
                break;
              }
              if ( v36 )
              {
                goto LABEL_56;
              }
              v33 = (unsigned int)(v33 + 1);
LABEL_39:
              ++*(_DWORD *)(v11 + 264);
              v34 = (unsigned int)(v34 + 1);
              v35 = *((_DWORD *)v6 + 24);
              if ( (unsigned int)v34 >= v35 )
              {
                goto LABEL_40;
              }
            }
            *(_DWORD *)(v31 + 12 * v34 + 148) = -1073610752;
LABEL_56:
            ++*(_DWORD *)(v31 + 136);
            ++*(_DWORD *)(v11 + 268);
            goto LABEL_39;
          }
LABEL_40:
          if ( *(_DWORD *)(v31 + 136) == v35 )
          {
            *(_DWORD *)(v31 + 4) = -1073739008;
            v37 = -1073741823;
          }
          else
          {
            *(_DWORD *)(v31 + 4) = 0;
            v37 = 0;
          }
          *((_DWORD *)v6 + 17) = v37;
          ++*(_DWORD *)(v11 + 248);
          *(_QWORD *)(v11 + 256) += *((unsigned int *)v6 + 21);
          if ( *((int *)v6 + 17) < 0 )
          {
            ++*(_DWORD *)(v11 + 252);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DDqdDDDD(
              *(PVOID *)(*(_QWORD *)(v11 + 56) + 88LL),
              *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 143LL),
              v33,
              v31,
              MessageGuid,
              *(_BYTE *)(*(_QWORD *)(v11 + 48) + 143LL),
              *(_DWORD *)(*(_QWORD *)(v11 + 56) + 160LL),
              v6[3],
              *((_DWORD *)v6 + 17));
          }
          v38 = (_MDL *)v6[9];
          if ( v38 )
          {
            v39 = v6[6];
            if ( *(_WORD *)(v39 + 2) != 56 )
            {
              switch ( *(_WORD *)(v39 + 2) )
              {
                case '9':
                case ':':
                  goto LABEL_49;
                default:
                  break;
              }
            }
            if ( v38 != *(_MDL **)(v39 + 48) )
            {
LABEL_49:
              IoFreeMdl(v38);
              v6[9] = 0LL;
            }
          }
          *((_BYTE *)v6 + 16) = 0;
          v40 = KfRaiseIrql(2u);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
            WdfDriverGlobals,
            v6[3],
            *((unsigned int *)v6 + 17));
          KeLowerIrql(v40);
          *(_BYTE *)(v11 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 96));
          goto LABEL_51;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v45 = *(_QWORD *)(v11 + 56);
          *(_DWORD *)v50 = v30;
          LODWORD(v49) = *(_DWORD *)(v45 + 160);
          LODWORD(v48) = *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 143LL);
          WPP_RECORDER_SF_DDqd(
            *(PVOID *)(v45 + 88),
            4u,
            *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 143LL),
            0x11u,
            (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
            v48,
            v49,
            v6[3],
            *(_QWORD *)v50);
        }
        *((_DWORD *)v6 + 16) = 2;
        v42 = *(__int64 ***)(v11 + 416);
        if ( *v42 != (__int64 *)(v11 + 408) )
        {
LABEL_60:
          __fastfail(3u);
        }
        *v6 = v11 + 408;
        v6[1] = (__int64)v42;
        *v42 = v6;
        *(_QWORD *)(v11 + 416) = v6;
      }
      else if ( *((_DWORD *)v6 + 16) != 3 )
      {
        goto LABEL_33;
      }
    }
LABEL_51:
    --*(_DWORD *)(v11 + 384);
    v41 = *(_BYTE *)(v11 + 104);
    *a6 = *(_DWORD *)(v11 + 384);
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 96), v41);
    LODWORD(v13) = (_DWORD)a5;
    *a5 = 1;
    return v13;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = (_DWORD)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v13) = WPP_RECORDER_SF_DDqqD(
                       *(PVOID *)(*(_QWORD *)(v11 + 56) + 88LL),
                       5u,
                       (unsigned int)(v16 - *((_DWORD *)a1 + 10) + 1),
                       0x1Au,
                       MessageGuid,
                       *(_BYTE *)(*(_QWORD *)(v11 + 48) + 143LL));
    }
  }
  return v13;
}
