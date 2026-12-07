/*
 * XREFs of NtDCompositionCommitChannel
 * Callers:
 *     <none>
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?GetBatchId@CApplicationChannel@DirectComposition@@QEBAKW4DCOMPOSITIONBATCHSELECTOR@@@Z
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?ResolveHandle@LayoutSynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     ?ResolveHandle@SynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     RtlCopyFromUser
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtDCompositionCommitChannel(
        unsigned int a1,
        ULONG64 a2,
        ULONG64 a3,
        unsigned int a4,
        void *a5,
        volatile void *Source,
        volatile void *a7,
        unsigned int a8)
{
  unsigned int *v8; // r14
  signed int v9; // esi
  __int64 v10; // r15
  void *v12; // rbx
  __int64 v13; // r8
  _DWORD *v14; // rcx
  _BYTE *v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  unsigned int v18; // eax
  void *v19; // rbx
  size_t v20; // rbx
  __int64 v21; // r8
  bool v22; // sf
  PVOID v23; // r15
  void *v24; // rbx
  bool v25; // [rsp+40h] [rbp-F8h] BYREF
  PVOID v26; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int *v27; // [rsp+50h] [rbp-E8h]
  int BatchId; // [rsp+58h] [rbp-E0h]
  PVOID Buffer; // [rsp+60h] [rbp-D8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-C8h]
  struct DirectComposition::CApplicationChannel *v32; // [rsp+78h] [rbp-C0h] BYREF
  unsigned int v33; // [rsp+80h] [rbp-B8h]
  volatile void *v34; // [rsp+88h] [rbp-B0h]
  volatile void *v35; // [rsp+90h] [rbp-A8h]
  __int128 v36; // [rsp+A0h] [rbp-98h]
  size_t Length; // [rsp+B0h] [rbp-88h]
  void *v38; // [rsp+C0h] [rbp-78h]
  __int128 Destination; // [rsp+D0h] [rbp-68h] BYREF
  __int128 v40; // [rsp+E0h] [rbp-58h] BYREF
  size_t v41; // [rsp+F0h] [rbp-48h]

  v33 = a1;
  v38 = a5;
  v34 = Source;
  v35 = a7;
  v32 = 0LL;
  BatchId = 0;
  v25 = 0;
  Buffer = 0LL;
  v8 = 0LL;
  v27 = 0LL;
  v9 = a3 == 0 ? 0xC000000D : 0;
  if ( !a3 || !Source && !a7 && !a8 )
  {
LABEL_15:
    if ( v9 < 0 )
    {
      goto LABEL_6;
    }
    v9 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(v33, &v32);
    if ( v9 < 0 )
    {
      goto LABEL_6;
    }
    v26 = 0LL;
    v12 = v38;
    if ( !v38 )
    {
      goto LABEL_18;
    }
    v9 = DirectComposition::SynchronizationObject::ResolveHandle(
           v38,
           1u,
           1,
           (struct DirectComposition::SynchronizationObject **)&v26);
    if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
    {
      v22 = v9 < 0;
      if ( v9 >= 0 )
      {
        goto LABEL_62;
      }
      Object = 0LL;
      if ( (int)DirectComposition::LayoutSynchronizationObject::ResolveHandle(
                  v12,
                  1u,
                  v21,
                  (struct DirectComposition::LayoutSynchronizationObject **)&Object) >= 0 )
      {
        v23 = Object;
        v24 = (void *)*((_QWORD *)Object + 6);
        if ( v24 )
        {
          ObReferenceObjectByPointer(*((PVOID *)Object + 6), 3u, ExCompositionObjectType, 0);
        }
        v26 = v24;
        v9 = 0;
        ObfDereferenceObject(v23);
      }
    }
    v22 = v9 < 0;
LABEL_62:
    if ( v22 )
    {
      v9 = 0;
    }
LABEL_18:
    if ( v9 >= 0 )
    {
      v13 = a4;
      LOBYTE(v13) = a4 & 1;
      v9 = DirectComposition::CApplicationChannel::Commit(
             v32,
             &v25,
             v13,
             (a4 & 2) != 0,
             (const struct DirectComposition::SynchronizationObject *)v26,
             (LARGE_INTEGER *)Buffer,
             v8,
             a8);
      if ( v9 >= 0 )
      {
        BatchId = DirectComposition::CApplicationChannel::GetBatchId((unsigned __int64 *)v32, 0);
      }
    }
    if ( v26 )
    {
      ObfDereferenceObject(v26);
    }
    (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v32)(v32);
    if ( v9 >= 0 )
    {
      v14 = (_DWORD *)a2;
      if ( a2 )
      {
        if ( a2 >= MmUserProbeAddress )
        {
          v14 = (_DWORD *)MmUserProbeAddress;
        }
        *v14 = BatchId;
      }
      v15 = (_BYTE *)a3;
      if ( a3 >= MmUserProbeAddress )
      {
        v15 = (_BYTE *)MmUserProbeAddress;
      }
      *v15 = v25;
    }
    goto LABEL_6;
  }
  v9 = a3 == 0 ? 0xC000000D : 0;
  if ( !UserIsCurrentProcessDwm((unsigned int)v9, a2, a3) )
  {
    v9 = -1073741811;
  }
  v26 = 0LL;
  Object = &Buffer;
  v10 = 0LL;
  v31 = 0LL;
  if ( v9 >= 0 )
  {
    if ( Source )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, Source, 0x10uLL);
      v36 = Destination;
      v10 = Destination;
      v31 = Destination;
    }
    while ( v9 >= 0 )
    {
      if ( (volatile void *)v10 == Source )
      {
        if ( !a7 || !a8 )
        {
          goto LABEL_15;
        }
        v20 = 4LL * a8;
        if ( v20 < a8 )
        {
          v9 = -1073741811;
        }
        if ( v9 >= 0 )
        {
          v8 = (unsigned int *)Win32AllocPoolWithQuotaImpl(3221225485LL, 4LL * a8, 0x66624344u);
          v27 = v8;
          if ( !v8 )
          {
            v9 = -1073741801;
          }
          if ( v9 >= 0 )
          {
            RtlCopyFromUser(v8, a7, v20);
            goto LABEL_15;
          }
        }
        break;
      }
      v36 = 0LL;
      Length = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      RtlCopyFromUser(&v40, (volatile void *)v10, 0x18uLL);
      v36 = v40;
      Length = v41;
      if ( (Length & 0x300000000LL) != 0 || HIDWORD(Length) < 8 )
      {
        v9 = -1073741811;
      }
      if ( v9 >= 0 )
      {
        v17 = Win32AllocPoolWithQuotaImpl(v16, HIDWORD(Length) + 24, 0x66624344u);
        v26 = v17;
        if ( !v17 )
        {
          v9 = -1073741801;
        }
        if ( v9 >= 0 )
        {
          *(_QWORD *)Object = v17;
          Object = v17;
          *v17 = 0LL;
          v17[1] = 0LL;
          *((_DWORD *)v17 + 4) = 0;
          v18 = HIDWORD(Length);
          *((_DWORD *)v17 + 5) = HIDWORD(Length);
          RtlCopyFromUser(v17 + 3, (volatile void *)(v10 + 24), v18);
        }
      }
      v10 = v36;
      v31 = v36;
    }
  }
LABEL_6:
  if ( Buffer )
  {
    do
    {
      v19 = *(void **)Buffer;
      GreDeleteFastMutex((char *)Buffer);
      Buffer = v19;
    }
    while ( v19 );
  }
  if ( v8 )
  {
    GreDeleteFastMutex((char *)v8);
  }
  return (unsigned int)v9;
}
