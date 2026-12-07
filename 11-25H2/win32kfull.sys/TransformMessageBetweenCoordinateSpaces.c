/*
 * XREFs of TransformMessageBetweenCoordinateSpaces
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     xxxInterSendMsgEx
 * Callees:
 *     __security_check_cookie
 *     IsPointerParentNotify
 */

__int64 __fastcall TransformMessageBetweenCoordinateSpaces(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int16 *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v6; // r12d
  unsigned int v9; // r14d
  unsigned int v10; // ebx
  unsigned int v11; // eax
  __int64 v13; // rbx
  int v14; // r14d
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v22; // r12d
  int v23; // r12d
  int v24; // eax
  __int64 v25; // rbx
  unsigned int v26; // eax
  __int64 v27; // rbx
  __int64 v28; // r14
  __int64 v29; // [rsp+20h] [rbp-50h] BYREF
  __int64 v30; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v31; // [rsp+30h] [rbp-40h] BYREF
  int v32; // [rsp+34h] [rbp-3Ch]
  __int64 v33; // [rsp+38h] [rbp-38h] BYREF
  __int128 v34; // [rsp+40h] [rbp-30h] BYREF
  __int128 v35; // [rsp+50h] [rbp-20h] BYREF

  v6 = 0;
  v31 = a2;
  v9 = a1;
  if ( a5 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(a5 + 40) + 288LL);
  }
  else
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1, a2);
    a2 = v31;
    v10 = CurrentThreadDpiAwarenessContext;
  }
  if ( a6 )
  {
    v11 = *(_DWORD *)(*(_QWORD *)(a6 + 40) + 288LL);
  }
  else
  {
    v11 = W32GetCurrentThreadDpiAwarenessContext(a1, a2);
    LODWORD(a2) = v31;
  }
  if ( (((unsigned __int16)(v10 >> 8) ^ (unsigned __int16)(v11 >> 8)) & 0x1FF) == 0 )
  {
    return 0LL;
  }
  v13 = *(_QWORD *)a4;
  if ( v9 > 0x112 )
  {
    if ( v9 <= 0x313 )
    {
      if ( v9 != 787 )
      {
        switch ( v9 )
        {
          case 0x200u:
          case 0x201u:
          case 0x202u:
          case 0x203u:
          case 0x204u:
          case 0x205u:
          case 0x206u:
          case 0x207u:
          case 0x208u:
          case 0x209u:
          case 0x20Au:
          case 0x20Bu:
          case 0x20Cu:
          case 0x20Du:
          case 0x20Eu:
          case 0x210u:
          case 0x220u:
          case 0x241u:
          case 0x242u:
          case 0x243u:
          case 0x245u:
          case 0x246u:
          case 0x247u:
          case 0x249u:
          case 0x24Au:
          case 0x24Eu:
          case 0x24Fu:
          case 0x251u:
          case 0x252u:
          case 0x283u:
          case 0x2A0u:
          case 0x2A1u:
          case 0x2F2u:
          case 0x2F3u:
          case 0x2F4u:
            break;
          default:
            return 0LL;
        }
      }
    }
    else if ( v9 != 831 && v9 - 833 > 1 )
    {
      return 0LL;
    }
  }
  else
  {
    if ( v9 != 274 )
    {
      switch ( v9 )
      {
        case 3u:
        case 0x53u:
        case 0x7Bu:
        case 0x83u:
        case 0x84u:
        case 0xA0u:
        case 0xA1u:
        case 0xA2u:
        case 0xA3u:
        case 0xA4u:
        case 0xA5u:
        case 0xA6u:
        case 0xA7u:
        case 0xA8u:
        case 0xA9u:
        case 0xABu:
        case 0xACu:
        case 0xADu:
          goto LABEL_15;
        default:
          return 0LL;
      }
    }
    if ( !WORD1(v13) )
    {
      return 0LL;
    }
  }
LABEL_15:
  v29 = 0LL;
  v30 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  if ( (_DWORD)a2 )
  {
    if ( v9 == 833 )
    {
LABEL_21:
      v6 = 1;
      goto LABEL_22;
    }
    if ( v9 <= 0x83 )
    {
      switch ( v9 )
      {
        case 0x83u:
          if ( *a3 )
          {
            v22 = TransformRectBetweenCoordinateSpaces(v13, v13, a5, a6);
            v23 = TransformRectBetweenCoordinateSpaces(v13 + 16, v13 + 16, a5, a6) | v22;
            v24 = TransformRectBetweenCoordinateSpaces(v13 + 32, v13 + 32, a5, a6);
            v25 = *(_QWORD *)(v13 + 48);
            *(_QWORD *)&v35 = *(_QWORD *)(v25 + 16);
            DWORD2(v35) = *(_DWORD *)(v25 + 16) + *(_DWORD *)(v25 + 24);
            HIDWORD(v35) = *(_DWORD *)(v25 + 20) + *(_DWORD *)(v25 + 28);
            v6 = TransformRectBetweenCoordinateSpaces((__int64)&v34, (__int64)&v35, a5, a6) | v24 | v23;
            *(_QWORD *)(v25 + 16) = v34;
            *(_DWORD *)(v25 + 24) = DWORD2(v34) - v34;
            *(_DWORD *)(v25 + 28) = HIDWORD(v34) - DWORD1(v34);
          }
          else
          {
            v6 = TransformRectBetweenCoordinateSpaces(v13, v13, a5, a6);
          }
          v14 = 128;
          goto LABEL_27;
        case 0x46u:
        case 0x47u:
          *(_QWORD *)&v35 = *(_QWORD *)(v13 + 16);
          DWORD2(v35) = *(_DWORD *)(v13 + 16) + *(_DWORD *)(v13 + 24);
          HIDWORD(v35) = *(_DWORD *)(v13 + 28) + *(_DWORD *)(v13 + 20);
          v6 = TransformRectBetweenCoordinateSpaces((__int64)&v34, (__int64)&v35, a5, a6);
          *(_QWORD *)(v13 + 16) = v34;
          *(_DWORD *)(v13 + 24) = DWORD2(v34) - v34;
          *(_DWORD *)(v13 + 28) = HIDWORD(v34) - DWORD1(v34);
          break;
        case 0x53u:
          v14 = 80;
          v6 = TransformPointBetweenCoordinateSpaces(v13 + 32, v13 + 32, a5, a6);
LABEL_27:
          switch ( v14 )
          {
            case 0:
              goto LABEL_30;
            case 120:
            case 129:
            case 157:
            case 158:
            case 159:
            case 160:
            case 161:
            case 162:
            case 163:
            case 164:
            case 165:
            case 166:
            case 168:
            case 169:
            case 170:
              goto LABEL_68;
            default:
              return v6;
          }
          return v6;
      }
LABEL_26:
      v14 = v9 - 3;
      goto LABEL_27;
    }
    if ( v9 == 544 )
    {
      *(_QWORD *)&v35 = *(_QWORD *)(v13 + 24);
      DWORD2(v35) = *(_DWORD *)(v13 + 24) + *(_DWORD *)(v13 + 32);
      HIDWORD(v35) = *(_DWORD *)(v13 + 28) + *(_DWORD *)(v13 + 36);
      v6 = TransformRectBetweenCoordinateSpaces((__int64)&v34, (__int64)&v35, a5, a6);
      *(_QWORD *)(v13 + 24) = v34;
      *(_DWORD *)(v13 + 32) = DWORD2(v34) - v34;
      *(_DWORD *)(v13 + 36) = HIDWORD(v34) - DWORD1(v34);
      v17 = 32;
      goto LABEL_37;
    }
    if ( v9 != 643 )
    {
      if ( v9 != 834 )
      {
        goto LABEL_22;
      }
      goto LABEL_21;
    }
    v18 = *a3;
    if ( (unsigned __int64)(*a3 - 7) > 1 )
    {
      if ( (unsigned __int64)(v18 - 11) > 1 )
      {
        if ( v18 == 16 )
        {
          LODWORD(v29) = *a4;
          HIDWORD(v29) = a4[1];
          v6 = TransformPointBetweenCoordinateSpaces((__int64)&v30, (__int64)&v29, a5, a6);
          *a4 = v30;
          a4[1] = WORD2(v30);
        }
        goto LABEL_46;
      }
      v19 = TransformPointBetweenCoordinateSpaces(v13 + 4, v13 + 4, a5, a6);
      v20 = v13 + 12;
    }
    else
    {
      v19 = TransformPointBetweenCoordinateSpaces(v13 + 8, v13 + 8, a5, a6);
      v20 = v13 + 16;
    }
    v6 = TransformRectBetweenCoordinateSpaces(v20, v20, a5, a6) | v19;
LABEL_46:
    v17 = v9 - 512;
    goto LABEL_37;
  }
LABEL_22:
  if ( v9 == 673 )
  {
LABEL_30:
    if ( a5 )
    {
      v15 = *(_QWORD *)(a5 + 40);
      LODWORD(v29) = *a4;
      HIDWORD(v29) = (__int16)HIWORD(*(_DWORD *)a4);
      v33 = 0LL;
      v31 = *(_DWORD *)(v15 + 104);
      v32 = *(_DWORD *)(v15 + 108);
      TransformPointBetweenCoordinateSpaces((__int64)&v33, (__int64)&v31, a6, a5);
      LODWORD(v29) = v33 + v29;
      HIDWORD(v29) += HIDWORD(v33);
      v6 = TransformPointBetweenCoordinateSpaces((__int64)&v30, (__int64)&v29, a5, a6);
      v16 = ((unsigned __int16)(WORD2(v30) - v32) << 16) | (unsigned __int16)(v30 - v31);
LABEL_32:
      *(_QWORD *)a4 = v16;
      return v6;
    }
    return v6;
  }
  if ( v9 == 787 )
  {
    if ( v13 == 0xFFFFFFFFLL )
    {
      return v6;
    }
    goto LABEL_68;
  }
  if ( v9 > 0x112 )
  {
    if ( v9 > 0x33F )
    {
      return v6;
    }
    if ( v9 == 831 )
    {
      if ( a6 && v13 )
      {
        v26 = TransformRectBetweenCoordinateSpaces(v13 + 4, v13 + 4, a5, a6);
        v27 = v13 + 44;
        v28 = 6LL;
        v6 = v26;
        do
        {
          v6 |= TransformRectBetweenCoordinateSpaces(v27, v27, a5, a6);
          v27 += 16LL;
          --v28;
        }
        while ( v28 );
      }
      return v6;
    }
    v17 = v9 - 512;
LABEL_37:
    switch ( v17 )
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
      case 11:
      case 12:
      case 13:
        goto LABEL_30;
      case 10:
      case 14:
      case 65:
      case 66:
      case 67:
      case 69:
      case 70:
      case 71:
      case 73:
      case 74:
      case 78:
      case 79:
      case 81:
      case 82:
      case 160:
      case 242:
      case 243:
      case 244:
        goto LABEL_68;
      case 16:
        goto LABEL_60;
      default:
        return v6;
    }
    return v6;
  }
  if ( v9 != 274 )
  {
    goto LABEL_26;
  }
  if ( a4[1] )
  {
LABEL_60:
    if ( IsPointerParentNotify(v9, *a3) )
    {
      return v6;
    }
LABEL_68:
    LODWORD(v29) = *a4;
    HIDWORD(v29) = (__int16)HIWORD(*(_DWORD *)a4);
    v6 = TransformPointBetweenCoordinateSpaces((__int64)&v30, (__int64)&v29, a5, a6);
    v16 = (WORD2(v30) << 16) | (unsigned __int16)v30;
    goto LABEL_32;
  }
  return v6;
}
