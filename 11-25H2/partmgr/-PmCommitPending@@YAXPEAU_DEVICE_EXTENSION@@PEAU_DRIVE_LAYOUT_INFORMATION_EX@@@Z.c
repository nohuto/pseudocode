/*
 * XREFs of ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000AE88
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000AC04 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140001008 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@344@Z @ 0x1400010EC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U1@U2@U2@@-$_tlgWriteTemplate@$$A6A.c)
 *     _tlgKeywordOn @ 0x1400011A0 (_tlgKeywordOn.c)
 *     PartitionLength @ 0x1400048C0 (PartitionLength.c)
 *     PartitionOffset @ 0x140004968 (PartitionOffset.c)
 *     ?PmCountList@@YAKPEAU_LIST_ENTRY@@@Z @ 0x140005A3C (-PmCountList@@YAKPEAU_LIST_ENTRY@@@Z.c)
 *     PartitionReleaseRundownExclusive @ 0x140006624 (PartitionReleaseRundownExclusive.c)
 *     ?PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z @ 0x1400067B0 (-PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z.c)
 *     PartitionAcquireRundownExclusive @ 0x140006DA4 (PartitionAcquireRundownExclusive.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

void __fastcall PmCommitPending(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char *v2; // rsi
  char *i; // rdi
  char *v5; // rbx
  int v6; // r12d
  unsigned int v7; // eax
  int v8; // ecx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // r9
  KIRQL v18; // r9
  int v19; // [rsp+58h] [rbp-69h] BYREF
  int v20; // [rsp+5Ch] [rbp-65h] BYREF
  int v21; // [rsp+60h] [rbp-61h] BYREF
  int v22; // [rsp+64h] [rbp-5Dh] BYREF
  int v23; // [rsp+68h] [rbp-59h] BYREF
  struct _DRIVE_LAYOUT_INFORMATION_EX *v24; // [rsp+70h] [rbp-51h]
  _QWORD *v25; // [rsp+78h] [rbp-49h] BYREF
  __int64 v26; // [rsp+80h] [rbp-41h] BYREF
  char v27[32]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-19h]
  int v29; // [rsp+B0h] [rbp-11h]
  int v30; // [rsp+B4h] [rbp-Dh]
  int *v31; // [rsp+B8h] [rbp-9h]
  int v32; // [rsp+C0h] [rbp-1h]
  int v33; // [rsp+C4h] [rbp+3h]
  _QWORD *v34; // [rsp+C8h] [rbp+7h]
  int v35; // [rsp+D0h] [rbp+Fh]
  int v36; // [rsp+D4h] [rbp+13h]
  int *v37; // [rsp+D8h] [rbp+17h]
  int v38; // [rsp+E0h] [rbp+1Fh]
  int v39; // [rsp+E4h] [rbp+23h]

  v2 = (char *)a1 + 896;
  v24 = a2;
  for ( i = (char *)*((_QWORD *)a1 + 112); i != v2; i = *(char **)i )
  {
    v5 = i - 144;
    if ( *((char **)i + 23) != i + 184 )
    {
      v6 = PmCountList((struct _LIST_ENTRY *)(v5 + 312));
      v7 = PmCountList((struct _LIST_ENTRY *)(i + 184));
      if ( v6 != v7 )
      {
        if ( v6 )
        {
          if ( (unsigned int)dword_14001A068 > 5 && tlgKeywordOn() )
          {
            v21 = v11;
            v25 = v5 + 216;
            v23 = *(_DWORD *)(v12 + 4);
            v26 = v12 + 8;
            v22 = v6;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v11,
              byte_140016619,
              v12,
              v13,
              &v26,
              (__int64)&v23,
              (__int64 *)&v25,
              (__int64)&v22,
              (__int64)&v21);
          }
        }
        else if ( v7 > 1 && (unsigned int)dword_14001A068 > 5 && tlgKeywordOn() )
        {
          v10 = *(_DWORD *)(v9 + 4);
          v39 = 0;
          v36 = 0;
          v33 = 0;
          v30 = 0;
          v19 = v8;
          v20 = v10;
          v34 = v5 + 216;
          v28 = v9 + 8;
          v31 = &v20;
          v37 = &v19;
          v38 = 4;
          v35 = 16;
          v32 = 4;
          v29 = 16;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_14001A068,
            byte_14001667E,
            0LL,
            0LL,
            6u,
            (PEVENT_DATA_DESCRIPTOR)v27);
        }
      }
      if ( (*((_DWORD *)v5 + 10) & 0x10) != 0
        || (PartitionOffset((__int64)(i - 144), 1), v14 = PartitionOffset((__int64)(i - 144), 0), v15 != v14)
        || (PartitionLength((__int64)(i - 144), 1), v16 = PartitionLength((__int64)(i - 144), 0), v17 != v16) )
      {
        PartitionAcquireRundownExclusive((__int64)(i - 144));
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
        PmSwapList((struct _LIST_ENTRY *)(v5 + 312), (struct _LIST_ENTRY *)(i + 184));
        if ( v6 )
          *((_DWORD *)v5 + 10) |= 0x10u;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v18);
        PartitionReleaseRundownExclusive((__int64)(i - 144));
      }
    }
  }
}
