/*
 * XREFs of DbgkMapViewOfSection
 * Callers:
 *     MiMapViewOfSectionExCommon
 *     NtLoadEnclaveData
 *     NtMapViewOfSection
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     DbgkpSectionToFileHandle
 *     DbgkpSendApiMessage
 *     DbgkpSuppressDbgMsg
 *     memset_0
 *     ObCloseHandle
 *     RtlImageNtHeader
 */

int __fastcall DbgkMapViewOfSection(
        _KPROCESS *Object,
        __int64 a2,
        void *a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        unsigned int a7)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v11; // rcx
  struct _KTHREAD *v12; // rbx
  __int64 Teb; // rbx
  PIMAGE_NT_HEADERS v14; // rcx
  _DWORD v16[12]; // [rsp+30h] [rbp-138h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-108h]
  void *v18; // [rsp+68h] [rbp-100h]
  unsigned int PointerToSymbolTable; // [rsp+70h] [rbp-F8h]
  unsigned int NumberOfSymbols; // [rsp+74h] [rbp-F4h]
  __int64 v21; // [rsp+78h] [rbp-F0h]

  memset_0(v16, 0, 0x110uLL);
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->PreviousMode )
  {
    v11 = KeGetCurrentThread();
    LODWORD(CurrentThread) = *((_DWORD *)&v11[1].SwapListEntry + 2);
    if ( ((unsigned __int8)CurrentThread & 4) == 0 )
    {
      if ( Object[1].UserTime )
      {
        v12 = KeGetCurrentThread();
        if ( (v12->MiscFlags & 0x400) != 0 || v12->ApcStateIndex == 1 )
        {
          Teb = 0LL;
        }
        else
        {
          Teb = (__int64)v12->Teb;
        }
        if ( Teb && Object == v11->Process )
        {
          LODWORD(CurrentThread) = DbgkpSuppressDbgMsg(Teb);
          if ( (_DWORD)CurrentThread )
          {
            return (int)CurrentThread;
          }
          v21 = Teb + 40;
        }
        if ( a2 )
        {
          Handle = DbgkpSectionToFileHandle(a2);
        }
        else
        {
          Handle = 0LL;
        }
        v18 = a3;
        PointerToSymbolTable = a6;
        NumberOfSymbols = a7;
        if ( a3 )
        {
          v14 = RtlImageNtHeader(a3);
        }
        else
        {
          v14 = 0LL;
        }
        if ( v14 )
        {
          PointerToSymbolTable = v14->FileHeader.PointerToSymbolTable;
          NumberOfSymbols = v14->FileHeader.NumberOfSymbols;
        }
        v16[0] = 5242920;
        v16[1] = 8;
        v16[10] = 5;
        LODWORD(CurrentThread) = DbgkpSendApiMessage(Object, 1, (__int64)v16);
        if ( Handle )
        {
          LODWORD(CurrentThread) = ObCloseHandle(Handle, 0);
        }
      }
    }
  }
  return (int)CurrentThread;
}
