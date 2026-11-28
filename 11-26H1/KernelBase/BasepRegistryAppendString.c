/*
 * XREFs of BasepRegistryAppendString @ 0x1800EE6C4
 * Callers:
 *     BasepMoveFileDelayed @ 0x1800EE2E4 (BasepMoveFileDelayed.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall BasepRegistryAppendString(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        PULONG ResultLength,
        char *a4,
        ULONG Length,
        void *Src,
        size_t Size,
        int a8)
{
  NTSTATUS ValueKey; // eax
  unsigned int v13; // r10d
  __int64 v14; // rcx
  ULONG v15; // ebx
  void *v16; // rdi

  ValueKey = NtQueryValueKey(KeyHandle, ValueName, KeyValuePartialInformation, a4, Length, ResultLength);
  v13 = ValueKey;
  switch ( ValueKey )
  {
    case 0:
      v14 = *ResultLength - 12;
      if ( *ResultLength != 12 )
      {
        if ( (unsigned int)v14 < 2 )
          return (unsigned int)-1073741823;
        v14 = *ResultLength - 14;
      }
      v15 = v14 + Size;
      if ( (int)v14 + (int)Size < (unsigned int)v14 )
        return (unsigned int)-1073741675;
      if ( v15 > Length - 12 )
      {
        if ( v15 + 12 >= v15 )
        {
          *ResultLength = v15 + 12;
          return (unsigned int)-1073741789;
        }
        return (unsigned int)-1073741675;
      }
      v16 = a4 + 12;
      memcpy_0(&a4[v14 + 12], Src, (unsigned int)Size);
      return (unsigned int)NtSetValueKey(KeyHandle, ValueName, 0, 7u, v16, v15);
    case -1073741772:
      if ( !a8 )
        return v13;
      v16 = Src;
      v15 = Size;
      return (unsigned int)NtSetValueKey(KeyHandle, ValueName, 0, 7u, v16, v15);
    case -1073741789:
      *ResultLength += Size;
      break;
  }
  return v13;
}
