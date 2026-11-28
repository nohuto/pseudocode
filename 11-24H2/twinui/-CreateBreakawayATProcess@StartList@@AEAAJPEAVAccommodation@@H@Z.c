/*
 * XREFs of ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1803A1930
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803A3620 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18031C390 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x1803A0B20 (-IsRunning@Accommodation@@QEAAHXZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x1803A1340 (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 *     ?GetShellProcessHandle@@YAJKPEAPEAX@Z @ 0x1803A1F0C (-GetShellProcessHandle@@YAJKPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::CreateBreakawayATProcess(WCHAR *this, struct Accommodation *a2, int a3)
{
  LPWSTR v6; // rdi
  DWORD v7; // eax
  signed int LastError; // eax
  unsigned int v9; // r14d
  unsigned __int64 v10; // rax
  LPWSTR v11; // rdi
  const wchar_t *v12; // r8
  const wchar_t *v13; // rcx
  const WCHAR *v14; // rax
  __int64 v15; // rdx
  WCHAR *v16; // rdi
  unsigned int v17; // ecx
  int v18; // r15d
  _PROC_THREAD_ATTRIBUTE_LIST *v19; // rsi
  SIZE_T v20; // rsi
  HANDLE ProcessHeap; // rax
  _PROC_THREAD_ATTRIBUTE_LIST *v22; // rax
  BOOL updated; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v24; // rcx
  HANDLE v25; // rax
  ULONG_PTR Size; // [rsp+58h] [rbp-69h] BYREF
  void *Value; // [rsp+60h] [rbp-61h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-59h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-39h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v30; // [rsp+F0h] [rbp+2Fh]
  LPWSTR lpDst; // [rsp+128h] [rbp+67h] BYREF
  void *Block; // [rsp+140h] [rbp+7Fh] BYREF

  lpDst = this;
  if ( (unsigned int)Accommodation::IsRunning(a2) )
    return 0LL;
  lpDst = 0LL;
  if ( (int)StringCchLengthW(
              (const unsigned __int16 *)StartList::_atBrokerExe,
              0x7FFFFFFFLL,
              (unsigned __int64 *)&lpDst) >= 0 )
  {
    v6 = lpDst + 130;
    if ( lpDst + 130 >= lpDst )
    {
      lpDst = 0LL;
      if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpDst, (unsigned __int64)v6) )
      {
        v7 = ExpandEnvironmentStringsW(StartList::_atBrokerExe, lpDst, (DWORD)v6);
        if ( !v7 )
        {
          LastError = GetLastError();
          v9 = LastError;
          if ( LastError > 0 )
            v9 = (unsigned __int16)LastError | 0x80070000;
          goto LABEL_25;
        }
        if ( v7 > (unsigned __int64)v6 )
        {
          v9 = -2147024774;
LABEL_25:
          free(lpDst);
          return v9;
        }
        v10 = (unsigned __int64)(v6 + 11);
        if ( v6 + 11 >= v6 )
        {
          v11 = v6 + 141;
          if ( v10 + 260 >= v10 )
          {
            Block = 0LL;
            if ( !ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&Block, v10 + 260) )
            {
              free(Block);
              goto LABEL_15;
            }
            v12 = L"/launchnarratorhome";
            if ( !*((_BYTE *)a2 + 85) )
              v12 = (const wchar_t *)&pszDefault;
            v13 = L"/launchnarratorupdates";
            if ( !*((_BYTE *)a2 + 86) )
              v13 = (const wchar_t *)&pszDefault;
            v14 = L"/hardwarebuttonlaunch";
            if ( !*((_BYTE *)a2 + 84) )
              v14 = &pszDefault;
            v15 = (__int64)v11;
            v16 = (WCHAR *)Block;
            if ( (int)StringCchPrintfW(
                        (unsigned __int16 *)Block,
                        v15,
                        L"%s /start %s %s %s %s",
                        lpDst,
                        *(_QWORD *)a2,
                        v14,
                        v13,
                        v12) >= 0 )
            {
              memset(&ProcessInformation, 0, sizeof(ProcessInformation));
              memset_0(&StartupInfo.cb + 1, 0, 0x6CuLL);
              StartupInfo.cb = 112;
              Value = 0LL;
              v18 = 0;
              v19 = 0LL;
              Size = 0LL;
              v9 = 0;
              if ( a3 )
              {
                if ( (int)GetShellProcessHandle(v17, &Value) >= 0 )
                {
                  InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
                  v20 = Size;
                  ProcessHeap = GetProcessHeap();
                  v22 = (_PROC_THREAD_ATTRIBUTE_LIST *)HeapAlloc(ProcessHeap, 0, v20);
                  v19 = v22;
                  if ( v22 )
                  {
                    if ( InitializeProcThreadAttributeList(v22, 1u, 0, &Size) )
                    {
                      v18 = 1;
                      updated = UpdateProcThreadAttribute(v19, 0, 0x20000uLL, &Value, 8uLL, 0LL, 0LL);
                      v24 = v30;
                      if ( updated )
                        v24 = v19;
                      v30 = v24;
                    }
                  }
                }
              }
              if ( CreateProcessW(lpDst, v16, 0LL, 0LL, 0, 0x1080000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
              {
                CloseHandle(ProcessInformation.hProcess);
                CloseHandle(ProcessInformation.hThread);
              }
              else
              {
                v9 = -2147467259;
              }
              if ( v18 )
                DeleteProcThreadAttributeList(v19);
              if ( v19 )
              {
                v25 = GetProcessHeap();
                HeapFree(v25, 0, v19);
              }
              free(v16);
              goto LABEL_25;
            }
            free(v16);
          }
        }
        v9 = -2147467259;
        goto LABEL_25;
      }
LABEL_15:
      v9 = -2147024882;
      goto LABEL_25;
    }
  }
  return 2147500037LL;
}
