/*
 * XREFs of SetGestureConfigSettings
 * Callers:
 *     NtUserSetGestureConfig
 * Callees:
 *     ?_StoreGestureConfig@@YAHPEAUtagWND@@IPEAUtagGESTURECONFIG@@@Z
 *     ?FreeWindowGCList@@YAXPEAPEAUtagGESTURECONFIGLIST@@@Z
 *     ?GetGCData@@YAPEAUtagVWPLGESTUREDATA@@PEAUtagWND@@@Z
 *     ?SortGestureConfigArray@@YAHPEAUtagGESTURECONFIG@@H@Z
 *     ?VWPLAddBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@KH@Z
 *     FreeWindowGCData
 *     UserSetLastError
 */

__int64 __fastcall SetGestureConfigSettings(
        struct tagWND *a1,
        __int64 a2,
        unsigned int a3,
        struct tagGESTURECONFIG *a4)
{
  __int64 v7; // rax
  _QWORD *v8; // rsi
  int v9; // ecx
  _BYTE *v11; // rax
  __int64 v12; // rdx
  struct tagVWPLGESTUREDATA *GCData; // rsi
  __int64 v14; // r8
  __int64 v15; // r9
  DWORD dwWant; // ecx
  _BYTE *v17; // rcx
  void *v18; // rbx

  if ( !(unsigned int)SortGestureConfigArray(a4, a3) )
  {
    goto LABEL_10;
  }
  if ( !GetGCData(a1) )
  {
    v7 = Win32AllocPoolWithQuotaZInit(24LL, 1684501333LL);
    v8 = (_QWORD *)v7;
    if ( !v7
      || (*(_DWORD *)(v7 + 12) = 0,
          *(_DWORD *)(v7 + 8) = 0,
          v11 = (_BYTE *)Win32AllocPoolWithQuotaZInit(1LL, 1835168597LL),
          (*v8 = v11) == 0LL) )
    {
      v9 = 14;
LABEL_5:
      UserSetLastError(v9);
      return 0LL;
    }
    *v11 = 0;
    v8[2] = 0LL;
    VWPLAddBase((struct tagVWPL **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 872LL), (__int64)v8, a1, 5u);
  }
  GCData = GetGCData(a1);
  if ( a4->dwID )
  {
    return _StoreGestureConfig(a1, a3, a4);
  }
  if ( !a4->dwWant && !a4->dwBlock )
  {
    FreeWindowGCData(a1, v12, v14, v15);
  }
  dwWant = a4->dwWant;
  if ( (dwWant | a4->dwBlock) != 1 || dwWant == a4->dwBlock )
  {
LABEL_10:
    v9 = 87;
    goto LABEL_5;
  }
  *((_DWORD *)GCData + 2) = dwWant;
  v17 = *(_BYTE **)GCData;
  *((_DWORD *)GCData + 3) = a4->dwBlock;
  *v17 = 0;
  v18 = (void *)*((_QWORD *)GCData + 2);
  if ( v18 )
  {
    FreeWindowGCList(*((struct tagGESTURECONFIGLIST ***)GCData + 2));
    Win32FreePool(v18);
    *((_QWORD *)GCData + 2) = 0LL;
  }
  return 1LL;
}
