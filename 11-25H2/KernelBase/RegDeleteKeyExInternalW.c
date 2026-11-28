/*
 * XREFs of RegDeleteKeyExInternalW @ 0x1800A9CA0
 * Callers:
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A8304 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     RegDeleteKeyExInternalA @ 0x1800A8A20 (RegDeleteKeyExInternalA.c)
 *     RegDeleteTreeW @ 0x1800A9940 (RegDeleteTreeW.c)
 *     RegDeleteKeyExW @ 0x1800A9C80 (RegDeleteKeyExW.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x180106838 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x18012E468 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800A9DEC (BaseRegDeleteKeyExInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegDeleteKeyExInternalW(HKEY a1, const WCHAR *a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned int v7; // ebx
  int inited; // eax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  char v11; // si
  ULONG v12; // eax
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  HKEY v18; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+8h] BYREF
  int v21; // [rsp+88h] [rbp+10h] BYREF

  KeyHandle = a1;
  DestinationString = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  if ( !a2 || a4 )
    return 87LL;
  if ( a1 != HKEY_PERFORMANCE_DATA )
  {
    v7 = MapPredefinedHandleInternal(a1, (HKEY *)&KeyHandle, &v18, (LPWCH *)&v17);
    if ( !v7 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, a2);
      if ( inited < 0 )
      {
        v12 = RtlNtStatusToDosError(inited);
      }
      else
      {
        DestinationString.Length += 2;
        v10 = (unsigned __int64)KeyHandle;
        v11 = 1;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
          {
            v21 = 0;
            v15 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v14)
              || (unsigned int)BaseRegGetVersion(v15, &v21)
              || v21 != 6 )
            {
              v11 = 0;
            }
            v16 = a3 & 0xFFFFFCFF;
            if ( v11 )
              v16 = a3;
            v7 = BaseRegDeleteKeyEx(v15, &DestinationString, v16, 0LL);
          }
          goto LABEL_9;
        }
        v12 = BaseRegDeleteKeyExInternal(KeyHandle, &DestinationString, a5);
      }
      v7 = v12;
    }
LABEL_9:
    CLOSE_LOCAL_HANDLE_INTERNAL(v18, v17);
    return v7;
  }
  return 6LL;
}
