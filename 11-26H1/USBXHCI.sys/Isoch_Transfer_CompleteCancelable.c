/*
 * XREFs of Isoch_Transfer_CompleteCancelable
 * Callers:
 *     Isoch_CompleteStaleTransfers
 *     Isoch_CompleteTransfers
 *     Isoch_MapStage
 *     Isoch_PrepareStage
 *     Isoch_RetrieveNextStage
 * Callees:
 *     _guard_dispatch_icall
 *     TR_QueueDpcForTransferCompletion
 *     WPP_RECORDER_SF_DDqd
 *     WPP_RECORDER_SF_DDqdDDDD
 */

void __fastcall Isoch_Transfer_CompleteCancelable(__int64 a1, __int64 *a2, int a3, int a4, char a5, char a6)
{
  int v7; // ebp
  int v10; // edx
  __int64 *v11; // rax
  __int64 **v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r9
  unsigned int v17; // edx
  unsigned int v18; // eax
  int v19; // eax
  _DWORD *v20; // rcx
  int v21; // eax
  _MDL *v22; // rcx
  __int64 v23; // r8
  KIRQL v24; // bl
  __int64 **v25; // rax
  __int64 v26; // rcx
  __int64 **v27; // rax
  __int64 **v28; // rax
  int MessageGuid; // [rsp+20h] [rbp-88h]

  v7 = a4;
  v10 = *((_DWORD *)a2 + 16) - 1;
  if ( !v10 )
  {
    v11 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 )
    {
      goto LABEL_38;
    }
    v12 = (__int64 **)a2[1];
    if ( *v12 != a2 )
    {
      goto LABEL_38;
    }
    *v12 = v11;
    v11[1] = (__int64)v12;
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2048))(WdfDriverGlobals, a2[3]);
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDqd(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          4u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          0x11u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
          a2[3],
          v13);
      }
      *((_DWORD *)a2 + 16) = 2;
      v25 = *(__int64 ***)(a1 + 416);
      if ( *v25 == (__int64 *)(a1 + 408) )
      {
        *a2 = a1 + 408;
        a2[1] = (__int64)v25;
        *v25 = a2;
        *(_QWORD *)(a1 + 416) = a2;
        return;
      }
      goto LABEL_38;
    }
    *((_DWORD *)a2 + 16) = 0;
LABEL_6:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    v14 = a2[6];
    if ( *(_WORD *)(v14 + 2) == 56 )
    {
LABEL_7:
      v15 = 36LL;
    }
    else
    {
      switch ( *(_WORD *)(v14 + 2) )
      {
        case '9':
        case ':':
          v15 = 52LL;
          break;
        default:
          goto LABEL_7;
      }
    }
    v16 = 0LL;
    *(_DWORD *)(v15 + v14) = *((_DWORD *)a2 + 21);
    v17 = 0;
    v18 = *((_DWORD *)a2 + 24);
    if ( v18 )
    {
      while ( 1 )
      {
        if ( a3 == -1 )
        {
          v19 = *(_DWORD *)(v14 + 12LL * v17 + 148);
          if ( v19 == -1 )
          {
            *(_DWORD *)(v14 + 12LL * v17 + 148) = -1073610752;
            v20 = (_DWORD *)(v14 + 136);
LABEL_18:
            ++*v20;
            ++*(_DWORD *)(a1 + 268);
            goto LABEL_13;
          }
        }
        else
        {
          *(_DWORD *)(v14 + 12LL * v17 + 148) = a3;
          v19 = a3;
        }
        v20 = (_DWORD *)(v14 + 136);
        if ( v19 )
        {
          goto LABEL_18;
        }
        v16 = (unsigned int)(v16 + 1);
LABEL_13:
        ++*(_DWORD *)(a1 + 264);
        ++v17;
        v18 = *((_DWORD *)a2 + 24);
        if ( v17 >= v18 )
        {
          goto LABEL_14;
        }
      }
    }
    v20 = (_DWORD *)(v14 + 136);
LABEL_14:
    if ( v7 == -1 )
    {
      if ( *v20 != v18 )
      {
        *(_DWORD *)(v14 + 4) = 0;
        goto LABEL_20;
      }
      *(_DWORD *)(v14 + 4) = -1073739008;
    }
    else
    {
      *(_DWORD *)(v14 + 4) = v7;
      if ( v7 == 1 )
      {
        goto LABEL_20;
      }
      if ( v7 <= -1073738240 )
      {
        if ( v7 == -1073738240 )
        {
          v21 = -1073741637;
          goto LABEL_21;
        }
        if ( v7 == -1073739264 || v7 == -2147483136 || v7 == -2147482880 || v7 == -2147482112 )
        {
          v21 = -1073741811;
          goto LABEL_21;
        }
      }
      else
      {
        switch ( v7 )
        {
          case -1073676288:
            v21 = -1073741536;
            goto LABEL_21;
          case -1073737728:
            v21 = -1073741670;
            goto LABEL_21;
          case -1073713152:
            v21 = -1073741810;
            goto LABEL_21;
          case 0:
LABEL_20:
            v21 = 0;
LABEL_21:
            *((_DWORD *)a2 + 17) = v21;
            ++*(_DWORD *)(a1 + 248);
            *(_QWORD *)(a1 + 256) += *((unsigned int *)a2 + 21);
            if ( *((int *)a2 + 17) < 0 )
            {
              ++*(_DWORD *)(a1 + 252);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDqdDDDD(
                *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
                *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
                v14,
                v16,
                MessageGuid,
                *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
                a2[3],
                *((_DWORD *)a2 + 17));
            }
            v22 = (_MDL *)a2[9];
            if ( v22 )
            {
              v23 = a2[6];
              if ( *(_WORD *)(v23 + 2) != 56 )
              {
                switch ( *(_WORD *)(v23 + 2) )
                {
                  case '9':
                  case ':':
                    goto LABEL_28;
                  default:
                    break;
                }
              }
              if ( v22 != *(_MDL **)(v23 + 48) )
              {
LABEL_28:
                IoFreeMdl(v22);
                a2[9] = 0LL;
              }
            }
            *((_BYTE *)a2 + 16) = 0;
            if ( !a6 )
            {
              v24 = KfRaiseIrql(2u);
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
                WdfDriverGlobals,
                a2[3],
                *((unsigned int *)a2 + 17));
              KeLowerIrql(v24);
LABEL_31:
              *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
              return;
            }
            *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
            v28 = *(__int64 ***)(a1 + 432);
            if ( *v28 == (__int64 *)(a1 + 424) )
            {
              *a2 = a1 + 424;
              a2[1] = (__int64)v28;
              *v28 = a2;
              *(_QWORD *)(a1 + 432) = a2;
              KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
              TR_QueueDpcForTransferCompletion((_QWORD *)a1);
              goto LABEL_31;
            }
LABEL_38:
            __fastfail(3u);
        }
      }
    }
    v21 = -1073741823;
    goto LABEL_21;
  }
  if ( v10 != 2 )
  {
    goto LABEL_6;
  }
  if ( a5 )
  {
    v26 = *a2;
    v7 = -1073676288;
    if ( a4 != -1 )
    {
      v7 = a4;
    }
    if ( *(__int64 **)(v26 + 8) != a2 )
    {
      goto LABEL_38;
    }
    v27 = (__int64 **)a2[1];
    if ( *v27 != a2 )
    {
      goto LABEL_38;
    }
    *v27 = (__int64 *)v26;
    *(_QWORD *)(v26 + 8) = v27;
    goto LABEL_6;
  }
}
