/*
 * XREFs of ?CreateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4tagDdqAccessLevel@@PEAPEAX@Z @ 0x18023D180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DB84 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x18023D35C (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::CreateDiagnosticDataQueryApiSession(
        _QWORD *a1,
        signed int a2,
        GUID **a3)
{
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  GUID *v10; // rbx
  HRESULT Guid; // eax
  unsigned __int32 v12; // r15d
  const struct std::nothrow_t *v13; // rdx
  _BYTE v14[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( a3 )
    {
      v16 = 0;
      try
      {
        v7 = Microsoft::Diagnostics::UtcApiManager::DetermineDdqCallerAccessLevel(
               (Microsoft::Diagnostics::UtcApiManager *)a1,
               (enum tagDdqAccessLevel *)&v16);
        v8 = v7;
        if ( v7 >= 0 )
        {
          if ( v16 && a2 <= v16 )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)v14,
              (std::_Mutex_base *)(a1 + 87));
            if ( a1[91] )
            {
              std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
              result = 2147942570LL;
            }
            else
            {
              v10 = (GUID *)operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v10 )
              {
                *v10 = 0LL;
                *(_QWORD *)&v10[1].Data1 = 0LL;
                Guid = CoCreateGuid(v10);
                v12 = Guid;
                if ( Guid >= 0 )
                {
                  v10[1].Data1 = a2;
                  *a3 = v10;
                  a1[91] = v10;
                  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xFF7,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)Guid);
                  operator delete(v10, v13);
                  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
                  result = v12;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xFEF,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x8007000ELL);
                std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
                result = 2147942414LL;
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xFE2,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070005LL);
            result = 2147942405LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFE1,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v7);
          result = v8;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x1003,
                               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                               v9);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFDD,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070006LL);
      return 2147942406LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFDC,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
