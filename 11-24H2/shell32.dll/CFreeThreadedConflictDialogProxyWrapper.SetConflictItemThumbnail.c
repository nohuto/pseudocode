/*
 * XREFs of ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_b4f9414eac3a1293372c1ef2ab9252c9___
 *     ResultFromKnownLastError
 *     WPP_SF_
 *     WPP_SF_Dd
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictItemThumbnail(
        __int64 a1,
        int a2,
        int a3,
        void *a4)
{
  _UNKNOWN **v8; // r10
  HANDLE v9; // rdi
  int Error; // ebx
  __int64 v11; // rcx
  __int64 flags; // [rsp+20h] [rbp-58h]
  _DWORD v14[4]; // [rsp+30h] [rbp-48h] BYREF
  HANDLE v15; // [rsp+40h] [rbp-38h]

  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x44u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      a2,
      a3);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( a4 && ((unsigned __int8)a3 & (unsigned __int8)(a3 - 1) & 3) == 0 && (a3 & 3) != 0 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
    {
      WPP_SF_((__int64)v8[2], 0x45u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
    }
    v9 = CopyImage(a4, 0, 0, 0, 0x2000u);
    if ( v9 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v11 = *(_QWORD *)(a1 + 32);
      v14[0] = *(_DWORD *)(a1 + 40);
      v14[1] = a2;
      v14[2] = a3;
      v15 = v9;
      Error = CSafeElementProxy::InvokeAsync__lambda_b4f9414eac3a1293372c1ef2ab9252c9___(v11, (__int64)v14);
      if ( Error >= 0 )
      {
        return (unsigned int)Error;
      }
      DeleteObject(v9);
    }
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  else
  {
    Error = -2147024809;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
  {
    LODWORD(flags) = a3;
    WPP_SF_Dd((__int64)v8[2], 0x47u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2, flags);
  }
  return (unsigned int)Error;
}
