/*
 * XREFs of DbgkpPostModuleMessages
 * Callers:
 *     DbgkCreateThread
 *     DbgkpPostFakeProcessCreateMessages
 * Callees:
 *     DbgkPostEnclaveModuleMessages
 *     DbgkPostModuleMessage
 *     PsFreeEnclaveModuleInfo
 *     PsGetProcessEnclaveModuleInfo
 *     RtlImageNtHeader
 *     VslSendDebugAttachNotifications
 */

void __fastcall DbgkpPostModuleMessages(_KPROCESS *Object, char *a2, PRKEVENT Event)
{
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v7; // r8
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *v9; // r9
  unsigned int v10; // eax
  int v11; // edx
  PIMAGE_NT_HEADERS v12; // rax
  int PointerToSymbolTable; // r9d
  int NumberOfSymbols; // eax
  unsigned __int64 ReadyTime; // rcx
  __int16 v16; // ax
  unsigned int *v18; // r8
  unsigned int *v19; // rcx
  unsigned int *v20; // r9
  unsigned int v21; // eax
  int v22; // edx
  PIMAGE_NT_HEADERS v23; // rax
  int v24; // r9d
  int v25; // ecx
  int v26; // edi
  char *v27; // rsi
  __int64 v28; // r12
  unsigned int v29; // [rsp+30h] [rbp-78h]
  unsigned int v30; // [rsp+30h] [rbp-78h]
  int v31; // [rsp+34h] [rbp-74h]
  int v32; // [rsp+34h] [rbp-74h]
  struct _LIST_ENTRY *BaseOfImage; // [rsp+38h] [rbp-70h]
  PVOID BaseOfImagea; // [rsp+38h] [rbp-70h]
  struct _LIST_ENTRY *v35; // [rsp+40h] [rbp-68h]
  PVOID P; // [rsp+48h] [rbp-60h] BYREF
  struct _LIST_ENTRY *v37; // [rsp+50h] [rbp-58h]
  struct _LIST_ENTRY *v38; // [rsp+58h] [rbp-50h]
  unsigned int *v39; // [rsp+60h] [rbp-48h]
  unsigned int *v40; // [rsp+B0h] [rbp+8h]
  unsigned int *v41; // [rsp+C8h] [rbp+20h] BYREF

  P = 0LL;
  LODWORD(v41) = 0;
  if ( (Object->SecureState.SecureHandle & 1) != 0 )
  {
    VslSendDebugAttachNotifications((__int64)Object, (__int64)a2, (__int64)Event);
  }
  else
  {
    Blink = Object[1].ProcessListEntry.Blink;
    if ( Blink )
    {
      v37 = Blink[1].Blink + 1;
      v7 = v37;
      Flink = v37->Flink;
      v35 = v37->Flink;
      v9 = v37;
      v38 = v37;
      v10 = 0;
      v29 = 0;
      v11 = 0;
      v31 = 0;
      while ( Flink != v7 && Flink != v9 && v10 != -1 )
      {
        if ( v10 > 1 )
        {
          BaseOfImage = v35[3].Flink;
          v12 = RtlImageNtHeader(BaseOfImage);
          if ( v12 )
          {
            PointerToSymbolTable = v12->FileHeader.PointerToSymbolTable;
            NumberOfSymbols = v12->FileHeader.NumberOfSymbols;
          }
          else
          {
            PointerToSymbolTable = 0;
            NumberOfSymbols = 0;
          }
          DbgkPostModuleMessage(Object, a2, BaseOfImage, PointerToSymbolTable, NumberOfSymbols, Event);
          Flink = v35;
          v10 = v29;
          v11 = v31;
        }
        if ( v10 == v11 )
        {
          v38 = Flink;
          v31 = 2 * v11 + 2;
        }
        Flink = v35->Flink;
        v35 = v35->Flink;
        v10 = ++v29;
        v7 = v37;
        v9 = v38;
        v11 = v31;
      }
    }
    if ( (int)PsGetProcessEnclaveModuleInfo((__int64)Object, (char **)&P, (unsigned int *)&v41) >= 0 )
    {
      v26 = (int)v41;
      if ( (_DWORD)v41 )
      {
        v27 = (char *)P;
        v28 = (unsigned int)v41;
        do
        {
          DbgkPostEnclaveModuleMessages(Object, a2, Event, *(_QWORD *)v27, *((_DWORD *)v27 + 2));
          v27 += 16;
          --v28;
        }
        while ( v28 );
      }
      PsFreeEnclaveModuleInfo((char *)P, v26);
    }
    ReadyTime = Object[1].ReadyTime;
    if ( ReadyTime )
    {
      v16 = WORD2(Object[3].PerProcessorCycleTimes);
      if ( v16 == 332 || v16 == 452 )
      {
        v41 = (unsigned int *)(*(unsigned int *)(*(_QWORD *)ReadyTime + 12LL) + 12LL);
        v18 = v41;
        v19 = (unsigned int *)*v41;
        v40 = v19;
        v20 = v41;
        v39 = v41;
        v21 = 0;
        v30 = 0;
        v22 = 0;
        v32 = 0;
        while ( v19 != v18 && v19 != v20 && v21 != -1 )
        {
          if ( v21 > 1 )
          {
            BaseOfImagea = (PVOID)v40[6];
            v23 = RtlImageNtHeader(BaseOfImagea);
            if ( v23 )
            {
              v24 = v23->FileHeader.PointerToSymbolTable;
              v25 = v23->FileHeader.NumberOfSymbols;
            }
            else
            {
              v24 = 0;
              v25 = 0;
            }
            DbgkPostModuleMessage(Object, a2, BaseOfImagea, v24, v25, Event);
            v21 = v30;
            v22 = v32;
            v19 = v40;
          }
          if ( v21 == v22 )
          {
            v39 = v19;
            v32 = 2 * v22 + 2;
          }
          v19 = (unsigned int *)*v40;
          v40 = v19;
          v21 = ++v30;
          v22 = v32;
          v18 = v41;
          v20 = v39;
        }
      }
    }
  }
}
