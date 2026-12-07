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
  int v7; // r13d
  int v8; // edi
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // r12
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // r8d
  __int64 v19; // rdi
  __int64 v20; // rsi
  KIRQL v21; // bp
  unsigned __int8 *v22; // rbp
  __int64 *v23; // rdi
  __int64 *v24; // rsi
  __int64 v25; // rdx
  __int64 *v26; // rdi
  __int64 *v27; // rsi
  int v28; // ecx
  int v29; // edx
  unsigned int v30; // r8d
  __int64 *v31; // rcx
  __int64 **v32; // rax
  int v33; // eax
  __int64 v34; // r10
  _DWORD *v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  unsigned int v38; // eax
  int v39; // eax
  int v40; // eax
  _MDL *v41; // rcx
  __int64 v42; // r8
  KIRQL v43; // di
  __int64 **v44; // rcx
  int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  int MessageGuid; // [rsp+20h] [rbp-98h]
  __int64 v51; // [rsp+28h] [rbp-90h]
  __int64 v52; // [rsp+30h] [rbp-88h]
  char v53[8]; // [rsp+40h] [rbp-78h]
  __int64 v54; // [rsp+70h] [rbp-48h]
  __int64 v55; // [rsp+C0h] [rbp+8h]
  int v56; // [rsp+D0h] [rbp+18h]
  char v57; // [rsp+D8h] [rbp+20h]

  v57 = a4;
  v56 = a3;
  v6 = *(__int64 **)a1;
  v7 = a3;
  v8 = *((_DWORD *)a1 + 12);
  v11 = -1073545216;
  *a6 = 0;
  LODWORD(v12) = (_DWORD)a5;
  v13 = v6[7];
  v14 = v6[6] + 140;
  *a5 = 0;
  v15 = v8 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( *(_DWORD *)(v14 + 12 * v16 + 8) == -1 )
    {
      v12 = (int)v16;
      v55 = (int)v16;
      if ( (int)v16 >= 0 )
      {
        v46 = 12LL * (int)v16;
        v54 = v46;
        do
        {
          if ( *(_DWORD *)(v46 + v14 + 8) != -1 )
          {
            break;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v47 = *(_QWORD *)(v13 + 56);
            LODWORD(v52) = *(_DWORD *)(v47 + 160);
            LODWORD(v51) = *(unsigned __int8 *)(*(_QWORD *)(v13 + 48) + 143LL);
            WPP_RECORDER_SF_DDqq(
              *(PVOID *)(v47 + 88),
              2u,
              a3,
              0x18u,
              (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
              v51,
              v52,
              v6[3],
              a1);
            v12 = v55;
            v46 = v54;
          }
          --v12;
          *(_DWORD *)(v46 + v14 + 8) = -1073545216;
          v46 -= 12LL;
          v55 = v12;
          v54 = v46;
        }
        while ( v12 >= 0 );
        v7 = v56;
        a4 = v57;
      }
    }
  }
  v17 = v14 + 12LL * v15;
  if ( *(_DWORD *)(v17 + 8) == -1 )
  {
    LODWORD(v12) = a2 - 26;
    if ( (unsigned int)(a2 - 26) > 2 )
    {
      goto LABEL_63;
    }
    if ( !v7 )
    {
      goto LABEL_10;
    }
    if ( a2 == 28 )
    {
LABEL_7:
      v11 = 0;
    }
    else
    {
LABEL_63:
      switch ( a2 )
      {
        case 0:
          v11 = -1;
          break;
        case 1:
        case 13:
        case 26:
          goto LABEL_7;
        case 2:
          v11 = -1073741805;
          break;
        case 3:
        case 31:
          v11 = -1073741806;
          break;
        case 6:
          v11 = -1073741820;
          break;
        case 10:
          v11 = -1073741803;
          break;
        case 20:
          v11 = -1073741804;
          break;
        case 23:
          break;
        case 27:
          v11 = -1073610752;
          break;
        case 34:
          v11 = -1073741802;
          break;
        case 199:
          v11 = -1073741807;
          if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v13 + 40) + 736LL), 0x3Eu) )
          {
            v11 = -1073709056;
          }
          break;
        default:
          v11 = -1073741807;
          break;
      }
    }
    *(_DWORD *)(v17 + 8) = v11;
    *((_DWORD *)v6 + 21) += v7;
    v12 = *(_QWORD *)(v13 + 56);
    if ( *(_DWORD *)(v12 + 136) == 5 )
    {
      *(_DWORD *)(v17 + 4) = v7;
    }
  }
LABEL_10:
  v18 = *((_DWORD *)a1 + 11);
  if ( v15 != v18 )
  {
    return v12;
  }
  if ( a4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v53[4] = HIDWORD(a1);
      WPP_RECORDER_SF_DDqqD(
        *(PVOID *)(*(_QWORD *)(v13 + 56) + 88LL),
        4u,
        (unsigned int)(v18 - *((_DWORD *)a1 + 10) + 1),
        0x19u,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(v13 + 48) + 143LL));
    }
    if ( *(_BYTE *)(v13 + 288) )
    {
      v45 = *((_DWORD *)a1 + 40);
      if ( v45 )
      {
        TR_SendCompleteStageRequest(v13, v45);
        SecureDmaEnabler_ReleaseResourcesAfterDma(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 104LL), (__int64)(a1 + 128));
      }
    }
    else if ( *((_QWORD *)a1 + 9) )
    {
      v19 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
      v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 96LL) + 24LL);
      v21 = KfRaiseIrql(2u);
      (*(void (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)(v20 + 8) + 96LL))(
        v20,
        *((_QWORD *)a1 + 9),
        (*(_BYTE *)(v19 + 32) & 1) == 0);
      KeLowerIrql(v21);
      *((_QWORD *)a1 + 9) = 0LL;
    }
    *(_BYTE *)(v13 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 96));
    v22 = *(unsigned __int8 **)a1;
    if ( a1[56] )
    {
      IoFreeMdl(*((PMDL *)a1 + 8));
      *((_QWORD *)a1 + 8) = 0LL;
      a1[56] = 0;
    }
    v23 = (__int64 *)*((_QWORD *)a1 + 1);
    v24 = (__int64 *)(a1 + 8);
    if ( v23 != (__int64 *)(a1 + 8) )
    {
      if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v13 + 40) + 736LL), 0x32u) )
      {
        do
        {
          memset((void *)v23[2], 0, *((unsigned int *)v23 + 11));
          v23 = (__int64 *)*v23;
        }
        while ( v24 != v23 );
      }
      v25 = v13 + 208;
      if ( (__int64 *)*v24 != v24 )
      {
        **((_QWORD **)a1 + 2) = *(_QWORD *)v25;
        *(_QWORD *)(*(_QWORD *)v25 + 8LL) = *((_QWORD *)a1 + 2);
        *(_QWORD *)v25 = *v24;
        *(_QWORD *)(*v24 + 8) = v25;
        *((_QWORD *)a1 + 2) = a1 + 8;
        *v24 = (__int64)v24;
      }
    }
    v26 = (__int64 *)*((_QWORD *)a1 + 3);
    v27 = (__int64 *)(a1 + 24);
    if ( v26 != (__int64 *)(a1 + 24) )
    {
      if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v13 + 40) + 736LL), 0x32u) )
      {
        do
        {
          memset((void *)v26[2], 0, *((unsigned int *)v26 + 11));
          v26 = (__int64 *)*v26;
        }
        while ( v27 != v26 );
      }
      if ( (__int64 *)*v27 != v27 )
      {
        **(_QWORD **)(v13 + 216) = *v27;
        *(_QWORD *)(*v27 + 8) = *(_QWORD *)(v13 + 216);
        **((_QWORD **)a1 + 4) = v13 + 208;
        *(_QWORD *)(v13 + 216) = *((_QWORD *)a1 + 4);
        *((_QWORD *)a1 + 4) = a1 + 24;
        *v27 = (__int64)v27;
      }
    }
    v28 = v22[128];
    v29 = v22[132];
    --v22[130];
    v30 = v22[129];
    if ( a1 == &v22[v29 * v28 + 144] )
    {
      v22[132] = (v29 + 1) % v30;
    }
    else
    {
      v22[131] = (int)(v30 + v22[131] - 1) % (int)v30;
    }
    ++*((_DWORD *)v6 + 28);
    if ( *((_DWORD *)v6 + 25) == *((_DWORD *)v6 + 24) )
    {
      if ( *((_DWORD *)v6 + 16) == 1 )
      {
        v31 = (__int64 *)*v6;
        if ( *(__int64 **)(*v6 + 8) != v6 )
        {
          goto LABEL_60;
        }
        v32 = (__int64 **)v6[1];
        if ( *v32 != v6 )
        {
          goto LABEL_60;
        }
        *v32 = v31;
        v31[1] = (__int64)v32;
        v33 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2048))(
                WdfDriverGlobals,
                v6[3]);
        if ( v33 >= 0 )
        {
          *((_DWORD *)v6 + 16) = 0;
LABEL_33:
          KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 96), *(_BYTE *)(v13 + 104));
          v34 = v6[6];
          if ( *(_WORD *)(v34 + 2) == 56 )
          {
LABEL_34:
            v35 = (_DWORD *)(v34 + 36);
          }
          else
          {
            switch ( *(_WORD *)(v34 + 2) )
            {
              case '9':
              case ':':
                v35 = (_DWORD *)(v34 + 52);
                break;
              default:
                goto LABEL_34;
            }
          }
          v36 = 0LL;
          *v35 = *((_DWORD *)v6 + 21);
          v37 = 0LL;
          v38 = *((_DWORD *)v6 + 24);
          if ( v38 )
          {
            while ( 1 )
            {
              v39 = *(_DWORD *)(v34 + 12 * v37 + 148);
              if ( v39 == -1 )
              {
                break;
              }
              if ( v39 )
              {
                goto LABEL_56;
              }
              v36 = (unsigned int)(v36 + 1);
LABEL_39:
              ++*(_DWORD *)(v13 + 264);
              v37 = (unsigned int)(v37 + 1);
              v38 = *((_DWORD *)v6 + 24);
              if ( (unsigned int)v37 >= v38 )
              {
                goto LABEL_40;
              }
            }
            *(_DWORD *)(v34 + 12 * v37 + 148) = -1073610752;
LABEL_56:
            ++*(_DWORD *)(v34 + 136);
            ++*(_DWORD *)(v13 + 268);
            goto LABEL_39;
          }
LABEL_40:
          if ( *(_DWORD *)(v34 + 136) == v38 )
          {
            *(_DWORD *)(v34 + 4) = -1073739008;
            v40 = -1073741823;
          }
          else
          {
            *(_DWORD *)(v34 + 4) = 0;
            v40 = 0;
          }
          *((_DWORD *)v6 + 17) = v40;
          ++*(_DWORD *)(v13 + 248);
          *(_QWORD *)(v13 + 256) += *((unsigned int *)v6 + 21);
          if ( *((int *)v6 + 17) < 0 )
          {
            ++*(_DWORD *)(v13 + 252);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DDqdDDDD(
              *(PVOID *)(*(_QWORD *)(v13 + 56) + 88LL),
              *(unsigned __int8 *)(*(_QWORD *)(v13 + 48) + 143LL),
              v36,
              v34,
              MessageGuid,
              *(_BYTE *)(*(_QWORD *)(v13 + 48) + 143LL),
              *(_DWORD *)(*(_QWORD *)(v13 + 56) + 160LL),
              v6[3],
              *((_DWORD *)v6 + 17));
          }
          v41 = (_MDL *)v6[9];
          if ( v41 )
          {
            v42 = v6[6];
            if ( *(_WORD *)(v42 + 2) != 56 )
            {
              switch ( *(_WORD *)(v42 + 2) )
              {
                case '9':
                case ':':
                  goto LABEL_49;
                default:
                  break;
              }
            }
            if ( v41 != *(_MDL **)(v42 + 48) )
            {
LABEL_49:
              IoFreeMdl(v41);
              v6[9] = 0LL;
            }
          }
          *((_BYTE *)v6 + 16) = 0;
          v43 = KfRaiseIrql(2u);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
            WdfDriverGlobals,
            v6[3],
            *((unsigned int *)v6 + 17));
          KeLowerIrql(v43);
          *(_BYTE *)(v13 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 96));
          goto LABEL_51;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v48 = *(_QWORD *)(v13 + 56);
          *(_DWORD *)v53 = v33;
          LODWORD(v52) = *(_DWORD *)(v48 + 160);
          LODWORD(v51) = *(unsigned __int8 *)(*(_QWORD *)(v13 + 48) + 143LL);
          WPP_RECORDER_SF_DDqd(
            *(PVOID *)(v48 + 88),
            4u,
            *(unsigned __int8 *)(*(_QWORD *)(v13 + 48) + 143LL),
            0x11u,
            (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
            v51,
            v52,
            v6[3],
            *(_QWORD *)v53);
        }
        *((_DWORD *)v6 + 16) = 2;
        v44 = *(__int64 ***)(v13 + 416);
        if ( *v44 != (__int64 *)(v13 + 408) )
        {
LABEL_60:
          __fastfail(3u);
        }
        *v6 = v13 + 408;
        v6[1] = (__int64)v44;
        *v44 = v6;
        *(_QWORD *)(v13 + 416) = v6;
      }
      else if ( *((_DWORD *)v6 + 16) != 3 )
      {
        goto LABEL_33;
      }
    }
LABEL_51:
    *a6 = --*(_DWORD *)(v13 + 384);
    KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 96), *(_BYTE *)(v13 + 104));
    LODWORD(v12) = (_DWORD)a5;
    *a5 = 1;
    return v12;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v12) = (_DWORD)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v12) = WPP_RECORDER_SF_DDqqD(
                       *(PVOID *)(*(_QWORD *)(v13 + 56) + 88LL),
                       5u,
                       (unsigned int)(v18 - *((_DWORD *)a1 + 10) + 1),
                       0x1Au,
                       MessageGuid,
                       *(_BYTE *)(*(_QWORD *)(v13 + 48) + 143LL));
    }
  }
  return v12;
}
