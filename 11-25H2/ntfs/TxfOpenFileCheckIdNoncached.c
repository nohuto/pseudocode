/*
 * XREFs of TxfOpenFileCheckIdNoncached @ 0x1401F02F4
 * Callers:
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1401ED0BC (TxfOpenByNameInTxfSubdir.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401ED130 (TxfOpenByNameInParentWithHandle.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401EDEF0 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 */

__int64 __fastcall TxfOpenFileCheckIdNoncached(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        HANDLE *a6,
        PVOID *a7)
{
  __int16 v10; // ax
  unsigned __int16 v11; // r13
  __int64 v12; // rbx
  NTSTATUS v13; // eax
  NTSTATUS v14; // ebx
  unsigned __int8 v15; // al
  __int64 v17; // rsi
  int Object; // [rsp+20h] [rbp-B8h]
  int HandleInformation; // [rsp+28h] [rbp-B0h]
  int HandleInformationa; // [rsp+28h] [rbp-B0h]
  __int64 v21[3]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v22; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v23[32]; // [rsp+78h] [rbp-60h] BYREF

  v21[2] = a1;
  v21[1] = a2;
  v22 = 0LL;
  v21[0] = 0LL;
  v10 = *(_WORD *)(a4 + 8);
  v11 = 2 * v10;
  if ( 2 * v10 )
    v12 = a3 + *(unsigned __int16 *)(a4 + 10);
  else
    v12 = 0LL;
  if ( *(_QWORD *)a4 )
  {
    if ( v10 )
    {
      TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, 0LL, (unsigned __int64 *)&v22, 0LL, 2, a5, 0LL, v21, 0LL);
      v13 = TxfOpenByNameInParentWithHandle(a1, a2, v21[0], v12, v11 >> 1, HandleInformationa, a6, (__int64)a7);
    }
    else
    {
      v15 = TxfConvertTxfFileIdToMungedName((__int64 *)a4, (__int64)v23);
      v13 = TxfOpenByNameInTxfSubdir(a1, *(_QWORD *)(a2 + 208), (__int64)v23, v15, Object, HandleInformation, a6);
    }
    v14 = v13;
  }
  else
  {
    NtfsAcquireSharedFcb(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 184LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL),
      0);
    *a6 = NtfsCreateInternalAttributeStream(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL), 0, 2, 0LL, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 184LL), 0);
    v14 = ObReferenceObjectByHandle(*a6, 0, (POBJECT_TYPE)IoFileObjectType, 0, a7, 0LL);
    ObfDereferenceObject(*a7);
  }
  if ( v14 >= 0 )
  {
    v17 = *(_QWORD *)(*((_QWORD *)*a7 + 3) + 184LL);
    NtfsAcquireSharedFcb(a1, v17, 0LL, 0);
    if ( (*(_DWORD *)(v17 + 4) & 0x40000) == 0 || *(_QWORD *)(v17 + 312) != *(_QWORD *)a4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x270253u);
      v14 = -1073741772;
    }
    NtfsReleaseFcbEx(a1, v17, 0);
    if ( v14 < 0 )
    {
      ZwClose(*a6);
      *a6 = 0LL;
      *a7 = 0LL;
    }
  }
  else if ( v14 != -1073741766 && v14 != -1073741772 && v14 != -1072103368 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v14 < 0xFFFFFFED
      && v14 != -1073741802
      && v14 != -1073741807
      && (unsigned int)(v14 + 2147483643) > 1
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v14, 0x270278u);
    }
    ExRaiseStatus(v14);
  }
  return (unsigned int)v14;
}
