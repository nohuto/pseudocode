/*
 * XREFs of TcpTlEndpointIoControlEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     InetGetSockOptSs
 *     TcpGetTcpLevelOption
 *     TcpIoControlEndpoint
 *     TcpSetSockOptEndpoint
 */

void __fastcall TcpTlEndpointIoControlEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebp
  __int64 v6; // rsi
  __int64 v7; // r12
  __int64 *v8; // r13
  int v9; // r14d
  unsigned __int64 v10; // r15
  int *v11; // rax
  int TcpLevelOption; // edi
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // ebp
  int v18; // eax
  __int16 v19; // di
  unsigned __int8 v20; // al
  char v21; // al
  __int64 v22; // rax
  __int64 v23; // rax
  KIRQL v24; // [rsp+80h] [rbp+8h]

  v2 = Parameter[1];
  v3 = *(_DWORD *)(v2 + 16);
  if ( v3 == 1 )
  {
    *(_QWORD *)(v2 + 72) = 0LL;
    v14 = Parameter[1];
    v15 = TcpSetSockOptEndpoint(
            (PKSPIN_LOCK)*Parameter,
            *(_QWORD *)v14,
            *(_QWORD *)(v14 + 8),
            *(_DWORD *)(v14 + 20),
            *(_DWORD *)(v14 + 24),
            *(int **)(v14 + 32),
            *(_QWORD *)(v14 + 40),
            0LL,
            0LL,
            0LL);
LABEL_15:
    *((_DWORD *)Parameter + 4) = v15;
    return;
  }
  if ( v3 )
  {
    v4 = v3 - 2;
    if ( !v4 )
    {
      v5 = *(_DWORD *)(v2 + 24);
      v6 = *Parameter;
      v7 = *(_QWORD *)(v2 + 48);
      v8 = (__int64 *)(v2 + 72);
      v9 = *(_DWORD *)(v2 + 20);
      v10 = *(_QWORD *)(v2 + 56);
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)*Parameter);
      switch ( v9 )
      {
        case 6:
          TcpLevelOption = TcpGetTcpLevelOption(v6 + 168, v5, (bool *)v7, v10, v8);
          if ( TcpLevelOption < 0 )
          {
            goto LABEL_13;
          }
          v17 = v5 - 18;
          if ( v17 )
          {
            if ( v17 != 1 )
            {
              goto LABEL_13;
            }
            if ( v10 >= 0x24 )
            {
              if ( (*(_DWORD *)(v6 + 16) & 0x40) != 0 )
              {
                v22 = *(_QWORD *)(v6 + 296);
                TcpLevelOption = 0;
                if ( v22 )
                {
                  *(_OWORD *)v7 = *(_OWORD *)v22;
                  *(_OWORD *)(v7 + 16) = *(_OWORD *)(v22 + 16);
                  *(_DWORD *)(v7 + 32) = *(_DWORD *)(v22 + 32);
                  v23 = 36LL;
                }
                else
                {
                  v23 = 0LL;
                }
                *v8 = v23;
              }
              else
              {
                TcpLevelOption = -1073741436;
              }
              goto LABEL_13;
            }
            goto LABEL_39;
          }
          if ( !v10 )
          {
            goto LABEL_39;
          }
          *(_BYTE *)v7 = (*(_DWORD *)(v6 + 16) & 0x40) != 0;
          *v8 = 1LL;
          goto LABEL_30;
        case 0xFFFF:
          if ( v5 != 12293 )
          {
            v11 = *(int **)(v6 + 88);
            if ( v5 == 12292 )
            {
              if ( v10 >= 4 )
              {
                TcpLevelOption = 0;
                if ( v11 )
                {
                  v13 = *v11;
                }
                else
                {
                  v13 = 0;
                }
                goto LABEL_11;
              }
              goto LABEL_39;
            }
            if ( v5 > 0x2003 )
            {
              if ( v5 == 12290 )
              {
                if ( !v10 )
                {
                  goto LABEL_39;
                }
                *(_BYTE *)v7 = (*(_BYTE *)(v6 + 202) & 0x10) != 0;
                *v8 = 1LL;
                goto LABEL_30;
              }
              if ( v5 != 12291 )
              {
                switch ( v5 )
                {
                  case 0x3006u:
                    if ( !v10 )
                    {
                      goto LABEL_39;
                    }
                    v21 = *(_BYTE *)(v6 + 204);
                    break;
                  case 0x3007u:
                    if ( !v10 )
                    {
                      goto LABEL_39;
                    }
                    v21 = *(_BYTE *)(v6 + 205);
                    break;
                  case 0xFFFFFFFB:
                    if ( !v10 )
                    {
                      goto LABEL_39;
                    }
                    *(_BYTE *)v7 = *(_BYTE *)(v6 + 202) >> 7;
                    *v8 = 1LL;
                    goto LABEL_30;
                  default:
                    goto LABEL_49;
                }
LABEL_89:
                *(_BYTE *)v7 = v21 & 1;
                *v8 = 1LL;
                goto LABEL_30;
              }
              if ( !v10 )
              {
                goto LABEL_39;
              }
              v20 = *(_BYTE *)(v6 + 202);
            }
            else
            {
              switch ( v5 )
              {
                case 0x2003u:
                  if ( v10 >= 4 )
                  {
                    *(_DWORD *)v7 = -1;
                    TcpLevelOption = 0;
                    goto LABEL_12;
                  }
                  goto LABEL_39;
                case 4u:
                  if ( !v10 )
                  {
                    goto LABEL_39;
                  }
                  *(_BYTE *)v7 = (*(_BYTE *)(v6 + 202) & 0x40) != 0;
                  *v8 = 1LL;
                  goto LABEL_30;
                case 8u:
                  if ( !v10 )
                  {
                    goto LABEL_39;
                  }
                  *(_BYTE *)v7 = (*(_BYTE *)(v6 + 202) & 4) != 0;
                  *v8 = 1LL;
                  goto LABEL_30;
              }
              if ( v5 != 16 )
              {
                if ( v5 != 256 )
                {
                  if ( v5 == 4098 )
                  {
                    if ( v10 >= 4 )
                    {
                      v13 = *(_DWORD *)(v6 + 168);
                      TcpLevelOption = 0;
LABEL_11:
                      *(_DWORD *)v7 = v13;
LABEL_12:
                      *v8 = 4LL;
LABEL_13:
                      KeReleaseSpinLock((PKSPIN_LOCK)v6, v24);
                      *((_DWORD *)Parameter + 4) = TcpLevelOption;
                      return;
                    }
LABEL_39:
                    TcpLevelOption = -1073741306;
                    goto LABEL_13;
                  }
LABEL_49:
                  TcpLevelOption = -1073741637;
                  goto LABEL_13;
                }
                if ( !v10 )
                {
                  goto LABEL_39;
                }
                *(_BYTE *)v7 = (*(_BYTE *)(v6 + 202) & 8) != 0;
                *v8 = 1LL;
LABEL_30:
                TcpLevelOption = 0;
                goto LABEL_13;
              }
              if ( !v10 )
              {
                goto LABEL_39;
              }
              v20 = *(_BYTE *)(v6 + 203);
            }
            v21 = v20 >> 5;
            goto LABEL_89;
          }
          if ( v10 < 4 )
          {
            goto LABEL_39;
          }
          v18 = *(unsigned __int8 *)(v6 + 203) >> 6;
LABEL_29:
          *(_DWORD *)v7 = v18 & 1;
          *v8 = 4LL;
          goto LABEL_30;
        case 0x29:
          if ( v5 == 27 )
          {
            if ( v10 < 4 )
            {
              goto LABEL_39;
            }
            v18 = *(unsigned __int8 *)(v6 + 202) >> 1;
            goto LABEL_29;
          }
          if ( v5 == 72 )
          {
LABEL_41:
            TcpLevelOption = -1073741504;
            goto LABEL_13;
          }
          break;
        default:
          if ( !v9 && v5 == 73 )
          {
            goto LABEL_41;
          }
          break;
      }
      if ( (*(_DWORD *)(v6 + 16) & 1) != 0 )
      {
        v19 = *(_WORD *)(v6 + 112);
      }
      else
      {
        v19 = *(_WORD *)(*(_QWORD *)(v6 + 32) + 24LL);
        if ( v19 == 23 && (*(_BYTE *)(v6 + 202) & 2) == 0 )
        {
          v19 = 0;
        }
      }
      TcpLevelOption = InetGetSockOptSs(
                         (__int64 *)(v6 + 208),
                         *(_QWORD *)(v6 + 32),
                         (__int64)&TcpInetTransport,
                         v19,
                         (*(_DWORD *)(v6 + 16) & 8) != 0,
                         v9,
                         v5,
                         v7,
                         v10,
                         v8);
      goto LABEL_13;
    }
    if ( v4 == 1 )
    {
      *(_QWORD *)(v2 + 72) = 0LL;
      v16 = Parameter[1];
      v15 = TcpSetSockOptEndpoint(
              (PKSPIN_LOCK)*Parameter,
              *(_QWORD *)v16,
              *(_QWORD *)(v16 + 8),
              65532,
              *(_DWORD *)(v16 + 24),
              *(int **)(v16 + 32),
              *(_QWORD *)(v16 + 40),
              *(signed __int64 **)(v16 + 48),
              *(_QWORD *)(v16 + 56),
              (void *)(v16 + 72));
      goto LABEL_15;
    }
    *((_DWORD *)Parameter + 4) = -1073741637;
  }
  else
  {
    *((_DWORD *)Parameter + 4) = TcpIoControlEndpoint(*Parameter, v2);
  }
}
