/*
 * XREFs of ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18018A798
 * Callers:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180019190 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$_Construct@$0A@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXD_K@Z @ 0x180047470 (--$_Construct@$0A@D@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXD_K@Z.c)
 *     ?_Take_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXAEAV12@@Z @ 0x180047608 (-_Take_contents@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801DC4DC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@_KD@Z@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@0D@Z@_KD@Z @ 0x1802342DC (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@DU-$char_traits@D@std@_ea_1802342DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
        HANDLE hFile,
        __int64 a2,
        DWORD a3,
        LPVOID *a4)
{
  DWORD v5; // ebx
  DWORD FileSize; // eax
  wil *v8; // rcx
  LPVOID *v9; // rdx
  wil::details *v10; // rcx
  unsigned __int64 v11; // rdx
  LPVOID *v12; // rax
  __int64 result; // rax
  unsigned __int64 v14; // r14
  LPVOID *v15; // rbx
  char *v16; // rbx
  unsigned int LastErrorFailHr; // ebx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-48h] BYREF
  LPVOID lpBuffer[2]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-30h]
  unsigned __int64 v21; // [rsp+50h] [rbp-28h]

  try
  {
    v5 = a3;
    if ( a3 != -1 )
      goto LABEL_5;
    FileSize = GetFileSize(hFile, 0LL);
    v5 = FileSize;
    if ( FileSize == -1 )
      return 2147942413LL;
    if ( !FileSize )
    {
      a4[2] = 0LL;
      if ( (unsigned __int64)a4[3] > 0xF )
        a4 = (LPVOID *)*a4;
      *(_BYTE *)a4 = 0;
      result = 0LL;
    }
    else
    {
LABEL_5:
      NumberOfBytesRead = 0;
      *(_OWORD *)lpBuffer = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      std::string::_Construct<0,char>(lpBuffer, 0, v5);
      v9 = lpBuffer;
      if ( v21 > 0xF )
        v9 = (LPVOID *)lpBuffer[0];
      if ( ReadFile(hFile, v9, v5, &NumberOfBytesRead, 0LL) )
      {
        v11 = v20;
        if ( NumberOfBytesRead > v20 )
        {
          v14 = NumberOfBytesRead - v20;
          if ( v14 > v21 - v20 )
          {
            ____Reallocate_grow_by_V_lambda_1___1__append___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAAEAV34__KD_Z__KD___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_0D_Z__KD_Z(
              lpBuffer,
              0);
          }
          else
          {
            v20 = NumberOfBytesRead;
            v15 = lpBuffer;
            if ( v21 > 0xF )
              v15 = (LPVOID *)lpBuffer[0];
            v16 = (char *)v15 + v11;
            memset_0(v16, 0, NumberOfBytesRead - v11);
            v16[v14] = 0;
          }
        }
        else
        {
          v20 = NumberOfBytesRead;
          v12 = lpBuffer;
          if ( v21 > 0xF )
            v12 = (LPVOID *)lpBuffer[0];
          *((_BYTE *)v12 + NumberOfBytesRead) = 0;
        }
        if ( a4 != lpBuffer )
        {
          std::string::_Tidy_deallocate(a4);
          std::string::_Take_contents(a4, (__int64)lpBuffer);
        }
        std::string::_Tidy_deallocate(lpBuffer);
        result = 0LL;
      }
      else
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v10);
        std::string::_Tidy_deallocate(lpBuffer);
        result = LastErrorFailHr;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v8);
  }
  return result;
}
