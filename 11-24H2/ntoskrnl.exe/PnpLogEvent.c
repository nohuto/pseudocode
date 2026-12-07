/*
 * XREFs of PnpLogEvent
 * Callers:
 *     IopInitializePlugPlayServices
 *     PiInitializeDDB
 *     PiIsDriverBlocked
 *     PnpFixupID
 *     PnpLogDuplicateDevice
 *     PnpQueryDeviceID
 *     PnpQueryID
 *     PpBootDDBHelper
 *     PpCheckInDriverDatabase
 * Callees:
 *     IoAllocateGenericErrorLogEntry
 *     IoWriteErrorLogEntry
 *     memmove
 */

void __fastcall PnpLogEvent(const void **a1, const void **a2, int a3, const void *a4, unsigned int Size)
{
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rcx
  _WORD *GenericErrorLogEntry; // rax
  _WORD *v14; // rbx
  char *v15; // rdi
  char *v16; // rdi

  v9 = 0LL;
  v10 = 0LL;
  if ( a1 )
  {
    v10 = *(unsigned __int16 *)a1 + 2LL;
  }
  if ( a2 )
  {
    v9 = *(unsigned __int16 *)a2 + 2LL;
  }
  v11 = (Size + 40 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL;
  v12 = v10 + v11 + v9;
  if ( v12 <= 0xF0 )
  {
    GenericErrorLogEntry = IoAllocateGenericErrorLogEntry(v12);
    v14 = GenericErrorLogEntry;
    if ( GenericErrorLogEntry )
    {
      GenericErrorLogEntry[3] = v11;
      v15 = (char *)GenericErrorLogEntry + v11;
      *((_DWORD *)GenericErrorLogEntry + 3) = a3;
      *((_DWORD *)GenericErrorLogEntry + 5) = a3;
      GenericErrorLogEntry[1] = Size;
      if ( Size )
      {
        memmove(GenericErrorLogEntry + 20, a4, Size);
      }
      if ( a1 )
      {
        v14[2] = 1;
        memmove(v15, a1[1], *(unsigned __int16 *)a1);
        v16 = &v15[*(unsigned __int16 *)a1];
        *(_WORD *)v16 = 0;
        v15 = v16 + 2;
      }
      if ( a2 )
      {
        ++v14[2];
        memmove(v15, a2[1], *(unsigned __int16 *)a2);
        *(_WORD *)&v15[*(unsigned __int16 *)a2] = 0;
      }
      IoWriteErrorLogEntry(v14);
    }
  }
}
