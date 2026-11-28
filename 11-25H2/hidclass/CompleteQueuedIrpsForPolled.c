/*
 * XREFs of CompleteQueuedIrpsForPolled @ 0x180001820
 * Callers:
 *     HidpPolledReadComplete @ 0x1800016B0 (HidpPolledReadComplete.c)
 * Callees:
 *     GetHidclassCollection @ 0x180002010 (GetHidclassCollection.c)
 *     DequeuePolledReadIrp @ 0x18000287C (DequeuePolledReadIrp.c)
 *     DequeuePolledReadSessionIrp @ 0x180024B64 (DequeuePolledReadSessionIrp.c)
 *     DequeuePolledReadSystemIrp @ 0x180024C48 (DequeuePolledReadSystemIrp.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqqd @ 0x1800250A4 (WPP_RECORDER_AND_TRACE_SF_qqqd.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall CompleteQueuedIrpsForPolled(_QWORD *a1, __int64 a2, const void *a3, unsigned int a4, int a5)
{
  size_t v5; // r12
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 *v13; // rax
  __int64 SystemIrp; // rax
  int v15; // r8d
  __int64 *v16; // rcx
  __int64 *v17; // rax
  __int64 SessionIrp; // rax
  __int64 *v19; // rcx
  __int64 *v20; // rax
  __int64 Irp; // rax
  __int64 v23; // rcx
  _IRP *v24; // rdi
  __int64 *v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // r15
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rax
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-50h]
  ULONG Priority; // [rsp+28h] [rbp-48h]
  int v32; // [rsp+30h] [rbp-40h]
  int v33; // [rsp+38h] [rbp-38h]
  __int64 v34; // [rsp+60h] [rbp-10h] BYREF
  __int64 *v35; // [rsp+68h] [rbp-8h]

  v5 = a4;
  result = GetHidclassCollection(a1, a2);
  v9 = result;
  if ( result )
  {
    v10 = *(_QWORD *)(a1[36] + 8LL * *(unsigned int *)(result + 4));
    v35 = &v34;
    v34 = (__int64)&v34;
    if ( *(_DWORD *)(v9 + 336) )
    {
      while ( 1 )
      {
        SystemIrp = DequeuePolledReadSystemIrp(v9);
        if ( !SystemIrp )
          goto LABEL_16;
        v12 = v35;
        v13 = (__int64 *)(SystemIrp + 168);
        if ( (__int64 *)*v35 != &v34 )
          break;
        v13[1] = (__int64)v35;
        *v13 = (__int64)&v34;
        *v12 = (__int64)v13;
        v35 = v13;
      }
LABEL_39:
      __fastfail(3u);
    }
    v11 = v9;
    if ( !*(_BYTE *)(v10 + 289) )
    {
      while ( 1 )
      {
        Irp = DequeuePolledReadIrp(v11);
        if ( !Irp )
          goto LABEL_16;
        v19 = v35;
        v20 = (__int64 *)(Irp + 168);
        if ( (__int64 *)*v35 != &v34 )
          goto LABEL_39;
        v20[1] = (__int64)v35;
        *v20 = (__int64)&v34;
        *v19 = (__int64)v20;
        v11 = v9;
        v35 = v20;
      }
    }
    while ( 1 )
    {
      SessionIrp = DequeuePolledReadSessionIrp(v11);
      if ( !SessionIrp )
        break;
      v16 = v35;
      v17 = (__int64 *)(SessionIrp + 168);
      if ( (__int64 *)*v35 != &v34 )
        goto LABEL_39;
      v17[1] = (__int64)v35;
      *v17 = (__int64)&v34;
      *v16 = (__int64)v17;
      v11 = v9;
      v35 = v17;
    }
LABEL_16:
    while ( 1 )
    {
      result = v34;
      if ( (__int64 *)v34 == &v34 )
        break;
      if ( *(__int64 **)(v34 + 8) != &v34 )
        goto LABEL_39;
      v23 = *(_QWORD *)v34;
      if ( *(_QWORD *)(*(_QWORD *)v34 + 8LL) != v34 )
        goto LABEL_39;
      v34 = *(_QWORD *)v34;
      v24 = (_IRP *)(result - 168);
      v25 = &v34;
      *(_QWORD *)(v23 + 8) = &v34;
      v26 = *(_QWORD *)(result - 168 + 184);
      v27 = *(_QWORD *)(*(_QWORD *)(v26 + 48) + 24LL);
      if ( a5 >= 0 )
      {
        MdlAddress = v24->MdlAddress;
        if ( MdlAddress
          && ((MdlAddress->MdlFlags & 5) == 0
            ? (MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u))
            : (MappedSystemVa = MdlAddress->MappedSystemVa),
              MappedSystemVa && *(_DWORD *)(v26 + 8) >= (unsigned int)v5) )
        {
          memmove(MappedSystemVa, a3, v5);
          v24->IoStatus.Information = v5;
        }
        else
        {
          a5 = -1073741592;
        }
      }
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
        || (LOBYTE(v25) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
      {
        LOBYTE(v25) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (LOBYTE(v15) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
      {
        LOBYTE(v15) = 0;
      }
      if ( (_BYTE)v25 || (_BYTE)v15 )
        WPP_RECORDER_AND_TRACE_SF_qqqd(
          WPP_GLOBAL_Control->AttachedDevice,
          (_DWORD)v25,
          v15,
          a1[84],
          BugCheckOnFailure,
          Priority,
          v32,
          v33,
          *a1,
          (char)v24,
          v27,
          v24->IoStatus.Status);
      v24->IoStatus.Status = a5;
      IofCompleteRequest(v24, 6);
    }
  }
  return result;
}
