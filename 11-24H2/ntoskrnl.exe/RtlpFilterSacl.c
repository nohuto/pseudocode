/*
 * XREFs of RtlpFilterSacl
 * Callers:
 *     SeQuerySecurityDescriptorInfo
 * Callees:
 *     memmove
 */

__int64 __fastcall RtlpFilterSacl(__int64 *a1, __int64 a2, unsigned int *a3, __int16 a4)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rbx
  unsigned int v6; // esi
  int v10; // r9d
  __int64 v11; // rdx
  bool v12; // zf
  unsigned int v13; // r9d
  char *v14; // rbp
  bool v15; // zf

  result = *((unsigned __int16 *)a1 + 2);
  v5 = (unsigned __int16 *)(a1 + 1);
  v6 = 0;
  v10 = 8;
  if ( (_WORD)result )
  {
    v11 = *((unsigned __int16 *)a1 + 2);
    while ( 2 )
    {
      switch ( *(_BYTE *)v5 )
      {
        case 0x11:
          v12 = (a4 & 0x10) == 0;
          goto LABEL_12;
        case 0x12:
          v12 = (a4 & 0x20) == 0;
          goto LABEL_12;
        case 0x13:
          v12 = (a4 & 0x40) == 0;
          goto LABEL_12;
        case 0x14:
          if ( (a4 & 0x80u) != 0 )
          {
            goto LABEL_13;
          }
          goto LABEL_14;
        case 0x15:
          v12 = (a4 & 0x100) == 0;
          goto LABEL_12;
        case 0x16:
        case 0x17:
          v12 = (a4 & 0x200) == 0;
          goto LABEL_12;
        default:
          v12 = (a4 & 8) == 0;
LABEL_12:
          if ( !v12 )
          {
LABEL_13:
            v10 += v5[1];
          }
LABEL_14:
          result = v5[1];
          v5 = (unsigned __int16 *)((char *)v5 + result);
          if ( --v11 )
          {
            continue;
          }
          v5 = (unsigned __int16 *)(a1 + 1);
          break;
      }
      break;
    }
  }
  v13 = (v10 + 3) & 0xFFFFFFFC;
  if ( *a3 >= v13 )
  {
    result = *a1;
    *(_QWORD *)a2 = *a1;
    *(_DWORD *)(a2 + 2) = 8;
    v14 = (char *)(a2 + 8);
    if ( *((_WORD *)a1 + 2) )
    {
      do
      {
        switch ( *(_BYTE *)v5 )
        {
          case 2:
          case 3:
          case 7:
          case 8:
          case 0xD:
          case 0xE:
          case 0xF:
          case 0x10:
            v15 = (a4 & 8) == 0;
            break;
          case 0x11:
            v15 = (a4 & 0x10) == 0;
            break;
          case 0x12:
            v15 = (a4 & 0x20) == 0;
            break;
          case 0x13:
            v15 = (a4 & 0x40) == 0;
            break;
          case 0x14:
            v15 = (a4 & 0x80) == 0;
            break;
          case 0x15:
            v15 = (a4 & 0x100) == 0;
            break;
          case 0x16:
          case 0x17:
            v15 = (a4 & 0x200) == 0;
            break;
          default:
            v15 = (a4 & 8) == 0;
            break;
        }
        if ( !v15 )
        {
          memmove(v14, v5, v5[1]);
          ++*(_WORD *)(a2 + 4);
          *(_WORD *)(a2 + 2) += v5[1];
          v14 += v5[1];
        }
        ++v6;
        v5 = (unsigned __int16 *)((char *)v5 + v5[1]);
        result = *((unsigned __int16 *)a1 + 2);
      }
      while ( v6 < (unsigned int)result );
    }
  }
  else
  {
    *a3 = v13;
  }
  return result;
}
