/*
 * XREFs of DbgParseOneArg
 * Callers:
 *     DbgExecuteCmd
 *     DbgParseOneArg
 * Callees:
 *     _guard_dispatch_icall
 *     _strtoui64_0
 *     ConPrintf
 *     DbgMatchArg
 *     DbgParseOneArg
 */

__int64 __fastcall DbgParseOneArg(__int64 a1, char *a2, unsigned int a3, _DWORD *a4)
{
  __int64 matched; // rax
  __int64 v8; // rdi
  int v9; // edx
  unsigned int v10; // ebp
  unsigned int v12; // ecx
  volatile signed __int32 *v13; // rax
  unsigned int (__fastcall *v14)(__int64, char *, _QWORD, _QWORD); // rax
  char *v15; // rbx
  char *v16; // rsi
  unsigned int (__fastcall *v17)(__int64, char *, _QWORD, _QWORD); // rax
  _DWORD *v18; // rbx
  char *EndPtr; // [rsp+30h] [rbp-48h] BYREF
  char *String; // [rsp+88h] [rbp+10h] BYREF

  String = a2;
  EndPtr = 0LL;
  matched = DbgMatchArg(a1, (const char **)&String, a4);
  v8 = matched;
  if ( !matched )
  {
    ConPrintf("AMLI_ARGERR: ");
    ConPrintf("invalid command argument - %s", String);
    ConPrintf("\n");
    return (unsigned int)-3;
  }
  v9 = *(_DWORD *)(matched + 8);
  v10 = 0;
  switch ( v9 )
  {
    case 1:
    case 2:
      v16 = String;
      if ( (*(_DWORD *)(matched + 12) & 2) != 0 )
      {
        if ( !*String || !strchr("=:", *String) )
        {
          ConPrintf("AMLI_ARGERR: ");
          ConPrintf("argument missing option separator - %s", v16);
          ConPrintf("\n");
          return (unsigned int)-1;
        }
        ++v16;
      }
      if ( *(_DWORD *)(v8 + 8) == 1 )
      {
        **(_QWORD **)(v8 + 16) = v16;
      }
      else
      {
        v18 = *(_DWORD **)(v8 + 16);
        *v18 = strtoui64_0(v16, &EndPtr, *(_DWORD *)(v8 + 24));
        if ( v16 == EndPtr )
        {
          ConPrintf("AMLI_ARGERR: ");
          ConPrintf("invalid numeric argument - %s", v16);
          ConPrintf("\n");
          return (unsigned int)-2;
        }
      }
      v17 = *(unsigned int (__fastcall **)(__int64, char *, _QWORD, _QWORD))(v8 + 32);
      if ( v17 )
      {
        return v17(v8, v16, a3, (unsigned int)*a4);
      }
      break;
    case 3:
    case 4:
      v12 = *(_DWORD *)(matched + 24);
      v13 = *(volatile signed __int32 **)(matched + 16);
      if ( v9 == 3 )
      {
        _InterlockedOr(v13, v12);
      }
      else
      {
        _InterlockedAnd(v13, ~v12);
      }
      v14 = *(unsigned int (__fastcall **)(__int64, char *, _QWORD, _QWORD))(v8 + 32);
      v15 = String;
      if ( (!v14 || !v14(v8, String, a3, (unsigned int)*a4)) && *v15 )
      {
        return (unsigned int)DbgParseOneArg(a1, v15, a3, a4);
      }
      break;
    case 5:
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, char *, _QWORD, _QWORD))(matched + 32))(
                             matched,
                             String,
                             a3,
                             (unsigned int)*a4);
    default:
      ConPrintf("AMLI_ARGERR: ");
      ConPrintf("invalid argument table");
      ConPrintf("\n");
      return (unsigned int)-4;
  }
  return v10;
}
