/*
 * XREFs of BuildEnumConditions
 * Callers:
 *     AleCacheAcceptBypass
 *     AleCacheConnectBypass
 *     FindPermittedPorts
 *     IsLayerBypassAllowed
 * Callees:
 *     GetFlagsField
 *     GetLocalAddressField
 *     GetLocalAddressTypeField
 *     GetLocalPortField
 *     GetProtocolField
 *     GetRemotePortField
 */

_DWORD *__fastcall BuildEnumConditions(
        __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int16 a8,
        __int16 a9,
        char a10,
        int a11,
        char a12,
        int a13,
        __int64 a14,
        _DWORD *a15)
{
  int v16; // edi
  int v17; // eax
  __int16 LocalAddressField; // ax
  unsigned int v19; // r8d
  __int64 v20; // r10
  __int16 v21; // cx
  __int16 FlagsField; // ax
  __int64 v23; // r8
  __int16 ProtocolField; // ax
  __int64 v25; // r10
  int v26; // r11d
  int v27; // r9d
  __int64 v28; // r9
  __int64 v29; // r8
  __int16 v30; // si
  __int64 v31; // rcx
  __int64 v32; // r9
  __int16 v33; // dx
  __int64 v34; // rcx
  _DWORD *result; // rax
  __int16 v36; // ax
  __int64 v37; // r10
  __int64 v38; // r8
  __int16 LocalPortField; // ax
  __int64 v40; // r8
  int v41; // r9d
  __int16 v42; // ax
  __int64 v43; // rcx
  __int16 RemotePortField; // ax
  __int64 v45; // r8
  int v46; // r9d
  __int16 LocalAddressTypeField; // ax
  __int64 v48; // r8
  int v49; // r9d
  __int16 v50; // dx
  __int64 v51; // rcx
  __int64 v52; // rax

  v16 = a1;
  v17 = a1;
  if ( a1 != 36 )
  {
    switch ( a1 )
    {
      case '&':
      case '(':
      case '*':
      case ',':
      case '.':
      case '0':
      case '2':
      case '4':
      case '6':
      case '>':
      case '?':
      case '@':
      case 'A':
      case 'B':
      case 'C':
      case 'D':
      case 'E':
      case 'S':
      case 'T':
      case 'U':
      case 'V':
        v17 = a1;
        break;
      default:
        __fastfail(0x25u);
    }
  }
  *(_DWORD *)(a14 + 4) = 0;
  *(_DWORD *)(a14 + 8) = 12;
  *(_WORD *)a14 = 0;
  *(_QWORD *)(a14 + 16) = a2;
  switch ( v17 )
  {
    case '$':
      *(_DWORD *)(a14 + 32) = 16;
      *(_WORD *)(a14 + 24) = 1;
      *(_QWORD *)(a14 + 40) = a3;
      *(_DWORD *)(a14 + 28) = 0;
      goto LABEL_6;
    case '&':
    case '\'':
    case '(':
    case ')':
    case '*':
    case '+':
    case ',':
    case '-':
    case '.':
    case '/':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
      *(_DWORD *)(a14 + 32) = 16;
      *(_WORD *)(a14 + 24) = 1;
      *(_QWORD *)(a14 + 40) = a3;
      *(_DWORD *)(a14 + 28) = 0;
      switch ( a1 )
      {
        case ',':
          goto LABEL_6;
        case '.':
          goto LABEL_21;
        case '$':
LABEL_6:
          if ( a6 )
          {
            LocalAddressField = GetLocalAddressField(a1);
            *(_DWORD *)(v20 + 64) = _byteswap_ulong(v19);
            *(_WORD *)(v20 + 48) = LocalAddressField;
            *(_DWORD *)(v20 + 52) = 0;
            *(_DWORD *)(v20 + 56) = 3;
          }
          if ( v16 == 36 )
          {
            v21 = 36;
LABEL_10:
            FlagsField = GetFlagsField(v21);
            *(_DWORD *)(v23 + 16) = 8;
            *(_DWORD *)(v23 + 8) = 3;
            *(_DWORD *)(v23 + 4) = 0;
            *(_WORD *)v23 = FlagsField;
          }
          break;
        case '&':
LABEL_21:
          if ( a6 && **(_QWORD **)(a6 + 16) )
          {
            v36 = GetLocalAddressField(a1);
            *(_WORD *)(v37 + 48) = v36;
            *(_DWORD *)(v37 + 52) = 0;
            *(_DWORD *)(v37 + 56) = 11;
            *(_QWORD *)(v37 + 64) = **(_QWORD **)(v38 + 16);
          }
          if ( v16 == 38 )
          {
            v21 = 38;
            goto LABEL_10;
          }
          break;
      }
LABEL_11:
      ProtocolField = GetProtocolField(v16);
      v28 = (unsigned int)(v27 + 1);
      *(_WORD *)v29 = ProtocolField;
      v30 = 10;
      *(_DWORD *)(v29 + 8) = 1;
      *(_BYTE *)(v29 + 16) = a7;
      *(_DWORD *)(v29 + 4) = 0;
      if ( v26 == 46 || v26 == 44 )
      {
        LocalPortField = GetLocalPortField(v16);
        *(_WORD *)v40 = LocalPortField;
        *(_DWORD *)(v40 + 8) = 2;
        if ( a7 == 1 || a7 == 58 )
        {
          v42 = a8;
        }
        else
        {
          v42 = __ROR2__(a8, 8);
        }
        v28 = (unsigned int)(v41 + 1);
        *(_WORD *)(v40 + 16) = v42;
        *(_DWORD *)(v40 + 4) = 0;
        if ( a6 )
        {
          LocalAddressTypeField = GetLocalAddressTypeField(v16);
          *(_WORD *)v48 = LocalAddressTypeField;
          v28 = (unsigned int)(v49 + 1);
          *(_DWORD *)(v48 + 8) = 1;
          *(_BYTE *)(v48 + 16) = *(_BYTE *)(a6 + 24);
          *(_DWORD *)(v48 + 4) = 0;
          if ( !a12 )
          {
            if ( v26 != 36 )
            {
              switch ( v26 )
              {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 32:
                case 34:
                  v50 = 3;
                  goto LABEL_53;
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 17:
                case 18:
                case 19:
                case 24:
                case 26:
                case 62:
                case 63:
                  v50 = 6;
                  goto LABEL_53;
                case 20:
                case 22:
                case 66:
                case 67:
                case 68:
                case 69:
                case 74:
                case 75:
                case 76:
                case 77:
                case 85:
                case 86:
                  v50 = -1;
                  goto LABEL_53;
                case 28:
                case 30:
                case 38:
                  break;
                case 40:
                case 42:
                  v50 = 5;
                  goto LABEL_53;
                case 44:
                case 46:
                  v50 = 10;
                  goto LABEL_53;
                case 48:
                case 50:
                case 52:
                case 54:
                  v50 = 11;
                  goto LABEL_53;
                case 64:
                case 65:
                  v50 = 8;
                  goto LABEL_53;
                case 70:
                case 71:
                  v50 = 4;
                  goto LABEL_53;
                default:
                  __fastfail(0x25u);
              }
            }
            v50 = 7;
LABEL_53:
            v51 = 3 * v28;
            *(_WORD *)(v25 + 8 * v51) = v50;
            *(_DWORD *)(v25 + 8 * v51 + 8) = 4;
            v52 = *(_QWORD *)(a6 + 8);
            *(_DWORD *)(v25 + 8 * v51 + 4) = 0;
            *(_QWORD *)(v25 + 8 * v51 + 16) = v52 + 16;
            v28 = (unsigned int)(v28 + 1);
          }
        }
        if ( a10 )
        {
          v43 = 3 * v28;
          *(_WORD *)(v25 + 8 * v43) = 12;
          v28 = (unsigned int)(v28 + 1);
          *(_DWORD *)(v25 + 8 * v43 + 8) = 3;
          *(_DWORD *)(v25 + 8 * v43 + 16) = a11;
          *(_DWORD *)(v25 + 8 * v43 + 4) = 0;
        }
      }
      else if ( v26 == 48 || v26 == 50 )
      {
        RemotePortField = GetRemotePortField(v16);
        *(_WORD *)v45 = RemotePortField;
        *(_WORD *)(v45 + 16) = __ROR2__(a9, 8);
        v28 = (unsigned int)(v46 + 1);
        *(_DWORD *)(v45 + 8) = 2;
        *(_DWORD *)(v45 + 4) = 0;
      }
      if ( v26 != 36 )
      {
        switch ( v26 )
        {
          case '&':
            break;
          case '(':
          case '*':
          case 'B':
          case 'C':
          case 'U':
          case 'V':
            v30 = 11;
            goto LABEL_17;
          case ',':
          case '.':
            v30 = 32;
            goto LABEL_17;
          case '0':
          case '2':
            v30 = 33;
            goto LABEL_17;
          case '4':
          case '6':
            v30 = 17;
            goto LABEL_17;
          case '>':
          case '?':
            v30 = 8;
            goto LABEL_17;
          case '@':
          case 'A':
            goto LABEL_17;
          case 'D':
          case 'E':
            v30 = 7;
            goto LABEL_17;
          case 'S':
          case 'T':
            v30 = 2;
            goto LABEL_17;
          default:
            __fastfail(0x25u);
        }
      }
      v30 = 13;
LABEL_17:
      v31 = 3 * v28;
      v32 = (unsigned int)(v28 + 1);
      *(_WORD *)(v25 + 8 * v31) = v30;
      *(_DWORD *)(v25 + 8 * v31 + 8) = 13;
      *(_QWORD *)(v25 + 8 * v31 + 16) = a4;
      *(_DWORD *)(v25 + 8 * v31 + 4) = 0;
      if ( v26 != 36 )
      {
        switch ( v26 )
        {
          case '&':
            break;
          case '(':
          case '*':
          case 'B':
          case 'C':
          case 'U':
          case 'V':
            v33 = 12;
            goto LABEL_19;
          case ',':
          case '.':
            v33 = 33;
            goto LABEL_19;
          case '0':
          case '2':
            v33 = 34;
            goto LABEL_19;
          case '4':
          case '6':
            v33 = 18;
            goto LABEL_19;
          case '>':
          case '?':
            v33 = 9;
            goto LABEL_19;
          case '@':
          case 'A':
            v33 = 11;
            goto LABEL_19;
          case 'D':
          case 'E':
            v33 = 8;
            goto LABEL_19;
          case 'S':
          case 'T':
            v33 = 3;
            goto LABEL_19;
          default:
            __fastfail(0x25u);
        }
      }
      v33 = 14;
LABEL_19:
      v34 = 3 * v32;
      *(_QWORD *)(v25 + 8 * v34 + 16) = a5;
      result = a15;
      *(_WORD *)(v25 + 8 * v34) = v33;
      *(_DWORD *)(v25 + 8 * v34 + 8) = 12;
      *(_DWORD *)(v25 + 8 * v34 + 4) = 0;
      *a15 = v32 + 1;
      return result;
    case '>':
    case '?':
    case '@':
    case 'A':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
      *(_DWORD *)(a14 + 32) = 16;
      *(_WORD *)(a14 + 24) = 1;
      *(_QWORD *)(a14 + 40) = a3;
      *(_DWORD *)(a14 + 28) = 0;
      goto LABEL_11;
    default:
      __fastfail(0x25u);
  }
}
