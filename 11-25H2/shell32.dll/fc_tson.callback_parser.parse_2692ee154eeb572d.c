/*
 * XREFs of ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z
 * Callers:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z
 *     ?parse@callback_parser@fc_tson@@AEAAJXZ
 *     ?parse_until@callback_parser@fc_tson@@AEAAJW4archive_marker@details@2@@Z
 * Callees:
 *     ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z
 *     ??$parse_string@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@_J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@_K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@_N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@E@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@F@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@H@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@I@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@M@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ?advance@read_buffer@fc_tson@@QEAAPEAEXZ
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z
 *     ?parse_until@callback_parser@fc_tson@@AEAAJW4archive_marker@details@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall fc_tson::callback_parser::parse(
        fc_tson::callback_parser *this,
        enum fc_tson::details::archive_marker *a2,
        char *a3)
{
  tson::read_buffer *v6; // rsi
  unsigned __int8 *v7; // rax
  __int64 v8; // r15
  __int64 result; // rax
  unsigned int v10; // r14d
  __int64 v11; // r8
  unsigned __int8 *v12; // rdi
  tson::read_buffer *v13; // rcx
  unsigned __int8 v14; // r12
  char v15; // di
  _BYTE *v16; // r10
  __int64 v17; // r9
  __int64 v18; // r11
  unsigned __int64 v19; // rcx
  _BYTE *v20; // rcx
  char *v21; // rax
  const char *v22; // r8
  _BYTE *v23; // rax
  unsigned __int8 v24; // cl
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  __int16 v37; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v38[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v39[6]; // [rsp+54h] [rbp-ACh] BYREF
  char v40[288]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = (fc_tson::callback_parser *)((char *)this + 16);
  v7 = fc_tson::read_buffer::advance((fc_tson::callback_parser *)((char *)this + 16));
  v8 = 0LL;
  if ( *((_BYTE *)this + 40) )
  {
    *(_DWORD *)this = 2324;
    return 2147748116LL;
  }
  v10 = *v7;
  if ( v10 > 0x80 )
  {
    return 2147942413LL;
  }
  if ( v10 == 128 )
  {
    goto LABEL_44;
  }
  if ( v10 > 0xD )
  {
    if ( v10 > 0x13 )
    {
      switch ( v10 )
      {
        case 0x14u:
          result = fc_tson::callback_parser::parse_type<unsigned __int64>((__int64)this, (__int64)a3, v6);
          break;
        case 0x15u:
          result = fc_tson::callback_parser::parse_type<double>((__int64)this, (__int64)a3, v6);
          break;
        case 0x16u:
          result = fc_tson::callback_parser::parse_type<float>((__int64)this, (__int64)a3, v6);
          break;
        case 0x17u:
          result = fc_tson::callback_parser::parse_string<char>((__int64)this, (__int64)a3, (__int64)v6);
          break;
        case 0x18u:
          result = fc_tson::callback_parser::parse_string<unsigned short>(this, a3, (unsigned __int16 **)v6);
          break;
        default:
          return 2147942413LL;
      }
    }
    else
    {
      switch ( v10 )
      {
        case 0x13u:
          result = fc_tson::callback_parser::parse_type<__int64>((__int64)this, (__int64)a3, v6);
          break;
        case 0xEu:
          result = fc_tson::callback_parser::parse_type<unsigned short>(
                     (__int64)this,
                     (__int64)a3,
                     (fc_tson::callback_parser *)((char *)this + 16));
          break;
        case 0xFu:
          result = fc_tson::callback_parser::parse_type<int>(
                     (__int64)this,
                     (__int64)a3,
                     (fc_tson::callback_parser *)((char *)this + 16));
          break;
        case 0x10u:
          result = fc_tson::callback_parser::parse_type<unsigned int>(
                     (__int64)this,
                     (__int64)a3,
                     (fc_tson::callback_parser *)((char *)this + 16));
          break;
        case 0x11u:
          result = fc_tson::callback_parser::parse_type<long>(
                     (__int64)this,
                     (__int64)a3,
                     (fc_tson::callback_parser *)((char *)this + 16));
          break;
        default:
          result = fc_tson::callback_parser::parse_type<unsigned long>(
                     (__int64)this,
                     (__int64)a3,
                     (fc_tson::callback_parser *)((char *)this + 16));
          break;
      }
    }
LABEL_43:
    if ( (int)result < 0 )
    {
      return result;
    }
LABEL_44:
    *(_BYTE *)a2 = 0;
    return 0LL;
  }
  if ( v10 == 13 )
  {
    result = fc_tson::callback_parser::parse_type<short>((__int64)this, (__int64)a3, v6);
    goto LABEL_43;
  }
  if ( v10 > 7 )
  {
    switch ( v10 )
    {
      case 8u:
        goto LABEL_44;
      case 9u:
LABEL_45:
        v12 = fc_tson::read_buffer::advance(v6);
        tson::read_buffer::consume_n(v13, v40, *v12);
        if ( *((_BYTE *)this + 40) )
        {
          *(_DWORD *)this = 2327;
          return 2147748119LL;
        }
        else
        {
          v40[*v12] = 0;
          v14 = 0;
          v38[0] = 0;
          v15 = 0;
          v16 = 0LL;
          v17 = 0LL;
          v39[0] = 0;
          if ( (_BYTE)v10 != 9 )
          {
            goto LABEL_122;
          }
          fc_tson::read_buffer::consume<unsigned char>((__int64)v6, v38);
          v8 = *((_QWORD *)this + 3);
          v14 = v38[0];
          v19 = v8 + v38[0];
          if ( v19 > *((_QWORD *)this + 4) )
          {
            *((_BYTE *)this + 40) = 1;
            v8 = v18;
          }
          else
          {
            *((_QWORD *)this + 3) = v19;
          }
          tson::read_buffer::consume_n(v6, v39, 2uLL);
          v20 = (_BYTE *)*((_QWORD *)this + 3);
          v16 = v20;
          v17 = v39[0];
          v21 = &v20[v39[0]];
          if ( (unsigned __int64)v21 > *((_QWORD *)this + 4) )
          {
            *((_BYTE *)this + 40) = 1;
            v16 = 0LL;
            v21 = v20;
          }
          else
          {
            *((_QWORD *)this + 3) = v21;
          }
          if ( (unsigned __int64)v21 >= *((_QWORD *)this + 4) )
          {
            *((_BYTE *)this + 40) = 1;
          }
          else
          {
            v15 = *v21;
            *((_QWORD *)this + 3) = v21 + 1;
          }
          if ( *((_BYTE *)this + 40) )
          {
            *(_DWORD *)this = 2328;
            return 2147748120LL;
          }
          else
          {
LABEL_122:
            if ( (*((_BYTE *)this + 48) & 1) == 0 )
            {
              goto LABEL_96;
            }
            v22 = 0LL;
            v23 = (_BYTE *)*((_QWORD *)this + 3);
            v24 = (unsigned __int64)v23 >= *((_QWORD *)this + 4) ? 0 : *v23;
            if ( v24 > 0x11u )
            {
              v31 = v24 - 18;
              if ( v31 )
              {
                v32 = v31 - 1;
                if ( v32 )
                {
                  v33 = v32 - 1;
                  if ( v33 )
                  {
                    v34 = v33 - 1;
                    if ( v34 )
                    {
                      v35 = v34 - 1;
                      if ( v35 )
                      {
                        v36 = v35 - 1;
                        if ( v36 )
                        {
                          if ( v36 == 1 )
                          {
                            v22 = "PCWSTR";
                          }
                        }
                        else
                        {
                          v22 = "PCSTR";
                        }
                      }
                      else
                      {
                        v22 = "float";
                      }
                    }
                    else
                    {
                      v22 = "double";
                    }
                  }
                  else
                  {
                    v22 = "unsigned long long";
                  }
                }
                else
                {
                  v22 = "long long";
                }
              }
              else
              {
                v22 = "unsigned long";
              }
            }
            else if ( v24 == 17 )
            {
              v22 = "long";
            }
            else
            {
              v25 = v24 - 10;
              if ( v25 )
              {
                v26 = v25 - 1;
                if ( v26 )
                {
                  v27 = v26 - 1;
                  if ( v27 )
                  {
                    v28 = v27 - 1;
                    if ( v28 )
                    {
                      v29 = v28 - 1;
                      if ( v29 )
                      {
                        v30 = v29 - 1;
                        if ( v30 )
                        {
                          if ( v30 == 1 )
                          {
                            v22 = "unsigned int";
                          }
                        }
                        else
                        {
                          v22 = "int";
                        }
                      }
                      else
                      {
                        v22 = "unsigned short";
                      }
                    }
                    else
                    {
                      v22 = "short";
                    }
                  }
                  else
                  {
                    v22 = "unsigned char";
                  }
                }
                else
                {
                  v22 = "char";
                }
              }
              else
              {
                v22 = "bool";
              }
            }
            v37 = v17;
            LOBYTE(v17) = v15;
            result = (*(__int64 (__fastcall **)(_QWORD, char *, const char *, __int64, __int64, _WORD, _BYTE *, __int16))(**((_QWORD **)this + 1) + 40LL))(
                       *((_QWORD *)this + 1),
                       v40,
                       v22,
                       v17,
                       v8,
                       v14,
                       v16,
                       v37);
            if ( (int)result < 0 )
            {
              *(_DWORD *)this = 2309;
            }
            else
            {
LABEL_96:
              *((_BYTE *)this + 60) = (v15 & 2) != 0;
              return fc_tson::callback_parser::parse(this, a2, v40);
            }
          }
        }
        return result;
      case 0xAu:
        result = fc_tson::callback_parser::parse_type<bool>((__int64)this, (__int64)a3, v6);
        break;
      case 0xBu:
        result = fc_tson::callback_parser::parse_type<char>((__int64)this, (__int64)a3, v6);
        break;
      default:
        result = fc_tson::callback_parser::parse_type<unsigned char>((__int64)this, (__int64)a3, v6);
        break;
    }
    goto LABEL_43;
  }
  switch ( v10 )
  {
    case 7u:
      goto LABEL_44;
    case 1u:
      *(_DWORD *)v39 = *((_DWORD *)this + 14);
      if ( (*((_BYTE *)this + 52) & 8) != 0 )
      {
        tson::read_buffer::consume_n(v6, v39, 4uLL);
        if ( *((_BYTE *)this + 40) )
        {
          *(_DWORD *)this = 2326;
          return 2147748118LL;
        }
      }
      result = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 1) + 8LL))(*((_QWORD *)this + 1), a3);
      if ( (int)result < 0 )
      {
        *(_DWORD *)this = 2305;
        return result;
      }
      result = fc_tson::callback_parser::parse_until(this, 2);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
        if ( (int)result < 0 )
        {
          *(_DWORD *)this = 2306;
          return result;
        }
        goto LABEL_44;
      }
      break;
    case 2u:
      goto LABEL_26;
    case 3u:
      *(_WORD *)v38 = 0;
      tson::read_buffer::consume_n(v6, v38, 2uLL);
      v11 = *((unsigned int *)this + 14);
      *(_DWORD *)v39 = *((_DWORD *)this + 14);
      if ( (*((_BYTE *)this + 52) & 8) != 0 )
      {
        tson::read_buffer::consume_n(v6, v39, 4uLL);
        v11 = *(unsigned int *)v39;
      }
      if ( *((_BYTE *)this + 40) )
      {
        *(_DWORD *)this = 2325;
        return 2147748117LL;
      }
      result = (*(__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD))(**((_QWORD **)this + 1) + 24LL))(
                 *((_QWORD *)this + 1),
                 a3,
                 v11,
                 *(unsigned __int16 *)v38);
      if ( (int)result < 0 )
      {
        *(_DWORD *)this = 2307;
        return result;
      }
      result = fc_tson::callback_parser::parse_until(this, 4);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
        if ( (int)result < 0 )
        {
          *(_DWORD *)this = 2308;
          return result;
        }
        goto LABEL_44;
      }
      break;
    case 4u:
LABEL_26:
      *(_BYTE *)a2 = v10;
      return 0LL;
    case 5u:
      goto LABEL_45;
    case 6u:
      goto LABEL_44;
    default:
      return 2147942413LL;
  }
  return result;
}
