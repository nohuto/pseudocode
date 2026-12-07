/*
 * XREFs of LdrpUnsuppressAddressTakenIat
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrpDoPostSnapWork
 *     LdrpWriteBackProtectedDelayLoad
 *     LdrResolveDelayLoadedAPI
 * Callees:
 *     __security_check_cookie
 *     bsearch_s
 *     LdrControlFlowGuardEnforced
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     RtlGuardIsExportSuppressedAddress
 *     RtlImageNtHeaderEx
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlValidateUserCallTarget
 */

__int64 __fastcall LdrpUnsuppressAddressTakenIat(char *BaseOfImage, unsigned int a2, unsigned int a3)
{
  char *v5; // r12
  unsigned __int32 v6; // ebx
  _DWORD *Config; // rax
  unsigned int v8; // r14d
  unsigned int *v9; // rsi
  rsize_t v10; // rdx
  unsigned int v11; // r14d
  unsigned int v12; // r13d
  __int64 v14; // rdi
  unsigned int v15; // eax
  void *v16; // r12
  int v17; // eax
  ULONG Flags; // [rsp+30h] [rbp-40h] BYREF
  unsigned int *Context; // [rsp+38h] [rbp-38h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp-30h] BYREF
  char *v21; // [rsp+48h] [rbp-28h]
  __int128 Key; // [rsp+50h] [rbp-20h] BYREF

  v21 = BaseOfImage;
  OutHeaders = 0LL;
  Flags = 0;
  v5 = BaseOfImage;
  Context = 0LL;
  v6 = 0;
  Key = 0LL;
  RtlImageNtHeaderEx(3u, BaseOfImage, 0LL, &OutHeaders);
  Config = LdrImageDirectoryEntryToLoadConfigEx(v5);
  if ( Config )
  {
    if ( *Config >= 0xB0u )
    {
      if ( *((_QWORD *)Config + 21) )
      {
        if ( (OutHeaders->OptionalHeader.DllCharacteristics & 0x4000) != 0 )
        {
          v8 = Config[36];
          if ( (v8 & 0x4000) != 0 )
          {
            v9 = (unsigned int *)*((_QWORD *)Config + 20);
            v10 = (unsigned int)Config[42];
            v11 = (v8 >> 28) + 4;
            if ( !a2 )
            {
              a2 = *v9;
            }
            v12 = *(unsigned int *)((char *)v9 + v11 * ((_DWORD)v10 - 1));
            if ( !a3 )
            {
              a3 = *(unsigned int *)((char *)v9 + v11 * ((_DWORD)v10 - 1));
            }
            if ( *v9 <= a3 && a2 <= v12 && a3 >= a2 )
            {
              if ( *v9 >= a2 )
              {
                goto LABEL_20;
              }
              LODWORD(Key) = a2;
              Context = v9;
              if ( bsearch_s(&Key, v9, v10, v11, LdrpTargetCompare, &Context) || a2 != a3 )
              {
                v9 = Context;
LABEL_20:
                LODWORD(v14) = 0;
                while ( (unsigned int)v14 < a3 && (unsigned int)v14 < v12 )
                {
                  v15 = v14;
                  v14 = *v9;
                  if ( v15 >= (unsigned int)v14 )
                  {
                    return (unsigned __int32)-1073741701;
                  }
                  v16 = *(void **)&v5[v14];
                  RtlValidateUserCallTarget(v16, &Flags);
                  if ( v17 != 1 && (Flags & 0x10) != 0 )
                  {
                    if ( LdrControlFlowGuardEnforced() )
                    {
                      if ( RtlGuardIsExportSuppressedAddress(v16) != 1 )
                      {
                        return (unsigned __int32)-1073741811;
                      }
                      v6 = RtlpGuardGrantSuppressedCallAccess((__int64)v16, 4u);
                      if ( (v6 & 0x80000000) != 0 )
                      {
                        return v6;
                      }
                    }
                    else
                    {
                      v6 = 0;
                    }
                  }
                  v5 = v21;
                  v9 = (unsigned int *)((char *)v9 + v11);
                }
                return v6;
              }
            }
            return 0LL;
          }
        }
      }
    }
  }
  return v6;
}
