/*
 * XREFs of BuildEnumConditions @ 0x1400E1CF0
 * Callers:
 *     IsLayerBypassAllowed @ 0x1400E0A34 (IsLayerBypassAllowed.c)
 *     FindPermittedPorts @ 0x1400E0BC4 (FindPermittedPorts.c)
 *     AleCacheConnectBypass @ 0x1400E17E0 (AleCacheConnectBypass.c)
 *     AleCacheAcceptBypass @ 0x1400E19F0 (AleCacheAcceptBypass.c)
 * Callees:
 *     GetLocalAddressTypeField @ 0x140071CD0 (GetLocalAddressTypeField.c)
 *     GetFlagsField @ 0x1400E1CD0 (GetFlagsField.c)
 *     GetProtocolField @ 0x1400E2030 (GetProtocolField.c)
 *     GetLocalAddressField @ 0x1400E2090 (GetLocalAddressField.c)
 *     GetLocalPortField @ 0x1400E2120 (GetLocalPortField.c)
 *     GetRemotePortField @ 0x1400E23F0 (GetRemotePortField.c)
 */

_DWORD *__fastcall BuildEnumConditions(
        unsigned __int16 a1,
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
        __int64 a13,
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
  __int64 v25; // rdx
  __int64 v26; // r10
  int v27; // r11d
  int v28; // r9d
  __int64 v29; // r9
  __int64 v30; // r8
  __int16 v31; // si
  __int64 v32; // rcx
  __int64 v33; // r9
  __int16 v34; // dx
  __int64 v35; // rcx
  _DWORD *result; // rax
  __int16 v37; // ax
  __int64 v38; // r10
  __int64 v39; // r8
  __int16 LocalPortField; // ax
  __int64 v41; // r8
  int v42; // r9d
  __int16 v43; // ax
  __int64 v44; // rcx
  __int16 RemotePortField; // ax
  __int64 v46; // r8
  int v47; // r9d
  __int16 LocalAddressTypeField; // ax
  __int64 v49; // r8
  int v50; // r9d
  __int16 v51; // dx
  __int64 v52; // rcx
  __int64 v53; // rax

  v16 = (__int16)a1;
  v17 = (__int16)a1;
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
        v17 = (__int16)a1;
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
            v37 = GetLocalAddressField(a1);
            *(_WORD *)(v38 + 48) = v37;
            *(_DWORD *)(v38 + 52) = 0;
            *(_DWORD *)(v38 + 56) = 11;
            *(_QWORD *)(v38 + 64) = **(_QWORD **)(v39 + 16);
          }
          if ( v16 == 38 )
          {
            v21 = 38;
            goto LABEL_10;
          }
          break;
      }
LABEL_11:
      ProtocolField = GetProtocolField((unsigned __int16)v16);
      v29 = (unsigned int)(v28 + 1);
      *(_WORD *)v30 = ProtocolField;
      v31 = 10;
      *(_DWORD *)(v30 + 8) = 1;
      *(_BYTE *)(v30 + 16) = a7;
      *(_DWORD *)(v30 + 4) = 0;
      if ( v27 == 46 || v27 == 44 )
      {
        LocalPortField = GetLocalPortField((unsigned __int16)v16, v25, v26 + 24 * v29, v29);
        *(_WORD *)v41 = LocalPortField;
        *(_DWORD *)(v41 + 8) = 2;
        if ( a7 == 1 || a7 == 58 )
          v43 = a8;
        else
          v43 = __ROR2__(a8, 8);
        v29 = (unsigned int)(v42 + 1);
        *(_WORD *)(v41 + 16) = v43;
        *(_DWORD *)(v41 + 4) = 0;
        if ( a6 )
        {
          LocalAddressTypeField = GetLocalAddressTypeField(v16);
          *(_WORD *)v49 = LocalAddressTypeField;
          v29 = (unsigned int)(v50 + 1);
          *(_DWORD *)(v49 + 8) = 1;
          *(_BYTE *)(v49 + 16) = *(_BYTE *)(a6 + 24);
          *(_DWORD *)(v49 + 4) = 0;
          if ( !a12 )
          {
            if ( v27 != 36 )
            {
              switch ( v27 )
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
                  v51 = 3;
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
                  v51 = 6;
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
                  v51 = -1;
                  goto LABEL_53;
                case 28:
                case 30:
                case 38:
                  break;
                case 40:
                case 42:
                  v51 = 5;
                  goto LABEL_53;
                case 44:
                case 46:
                  v51 = 10;
                  goto LABEL_53;
                case 48:
                case 50:
                case 52:
                case 54:
                  v51 = 11;
                  goto LABEL_53;
                case 64:
                case 65:
                  v51 = 8;
                  goto LABEL_53;
                case 70:
                case 71:
                  v51 = 4;
                  goto LABEL_53;
                default:
                  __fastfail(0x25u);
              }
            }
            v51 = 7;
LABEL_53:
            v52 = 3 * v29;
            *(_WORD *)(v26 + 8 * v52) = v51;
            *(_DWORD *)(v26 + 8 * v52 + 8) = 4;
            v53 = *(_QWORD *)(a6 + 8);
            *(_DWORD *)(v26 + 8 * v52 + 4) = 0;
            *(_QWORD *)(v26 + 8 * v52 + 16) = v53 + 16;
            v29 = (unsigned int)(v29 + 1);
          }
        }
        if ( a10 )
        {
          v44 = 3 * v29;
          *(_WORD *)(v26 + 8 * v44) = 12;
          v29 = (unsigned int)(v29 + 1);
          *(_DWORD *)(v26 + 8 * v44 + 8) = 3;
          *(_DWORD *)(v26 + 8 * v44 + 16) = a11;
          *(_DWORD *)(v26 + 8 * v44 + 4) = 0;
        }
      }
      else if ( v27 == 48 || v27 == 50 )
      {
        RemotePortField = GetRemotePortField((unsigned __int16)v16);
        *(_WORD *)v46 = RemotePortField;
        *(_WORD *)(v46 + 16) = __ROR2__(a9, 8);
        v29 = (unsigned int)(v47 + 1);
        *(_DWORD *)(v46 + 8) = 2;
        *(_DWORD *)(v46 + 4) = 0;
      }
      if ( v27 != 36 )
      {
        switch ( v27 )
        {
          case '&':
            break;
          case '(':
          case '*':
          case 'B':
          case 'C':
          case 'U':
          case 'V':
            v31 = 11;
            goto LABEL_17;
          case ',':
          case '.':
            v31 = 32;
            goto LABEL_17;
          case '0':
          case '2':
            v31 = 33;
            goto LABEL_17;
          case '4':
          case '6':
            v31 = 17;
            goto LABEL_17;
          case '>':
          case '?':
            v31 = 8;
            goto LABEL_17;
          case '@':
          case 'A':
            goto LABEL_17;
          case 'D':
          case 'E':
            v31 = 7;
            goto LABEL_17;
          case 'S':
          case 'T':
            v31 = 2;
            goto LABEL_17;
          default:
            __fastfail(0x25u);
        }
      }
      v31 = 13;
LABEL_17:
      v32 = 3 * v29;
      v33 = (unsigned int)(v29 + 1);
      *(_WORD *)(v26 + 8 * v32) = v31;
      *(_DWORD *)(v26 + 8 * v32 + 8) = 13;
      *(_QWORD *)(v26 + 8 * v32 + 16) = a4;
      *(_DWORD *)(v26 + 8 * v32 + 4) = 0;
      if ( v27 != 36 )
      {
        switch ( v27 )
        {
          case '&':
            break;
          case '(':
          case '*':
          case 'B':
          case 'C':
          case 'U':
          case 'V':
            v34 = 12;
            goto LABEL_19;
          case ',':
          case '.':
            v34 = 33;
            goto LABEL_19;
          case '0':
          case '2':
            v34 = 34;
            goto LABEL_19;
          case '4':
          case '6':
            v34 = 18;
            goto LABEL_19;
          case '>':
          case '?':
            v34 = 9;
            goto LABEL_19;
          case '@':
          case 'A':
            v34 = 11;
            goto LABEL_19;
          case 'D':
          case 'E':
            v34 = 8;
            goto LABEL_19;
          case 'S':
          case 'T':
            v34 = 3;
            goto LABEL_19;
          default:
            __fastfail(0x25u);
        }
      }
      v34 = 14;
LABEL_19:
      v35 = 3 * v33;
      *(_QWORD *)(v26 + 8 * v35 + 16) = a5;
      result = a15;
      *(_WORD *)(v26 + 8 * v35) = v34;
      *(_DWORD *)(v26 + 8 * v35 + 8) = 12;
      *(_DWORD *)(v26 + 8 * v35 + 4) = 0;
      *a15 = v33 + 1;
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
