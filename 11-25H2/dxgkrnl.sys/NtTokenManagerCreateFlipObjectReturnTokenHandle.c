/*
 * XREFs of NtTokenManagerCreateFlipObjectReturnTokenHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??1FlipManagerTokenInitInfo@@QEAA@XZ
 *     ?FlipManagerCreateConsumerTokenOperation@@YAJPEAX_KPEAUFlipManagerTokenInitInfo@@@Z
 *     ?ObjectInit@CompositionTokenObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 *     ?ObjectInit@FlipManagerObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 *     ?ObjectInit@FlipManagerTokenObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtTokenManagerCreateFlipObjectReturnTokenHandle(
        void *a1,
        volatile void *Source,
        volatile void *Destination)
{
  int ConsumerTokenOperation; // edi
  __int64 v7; // rsi
  __int64 Win32kImportTable; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  PVOID v14; // rcx
  struct IDxgkCompositionObject **v15; // r8
  int v16; // eax
  __int64 v17; // rax
  PHANDLE Handle; // [rsp+28h] [rbp-D0h]
  __int64 v20; // [rsp+30h] [rbp-C8h]
  __int64 v21; // [rsp+38h] [rbp-C0h]
  HANDLE Sourcea; // [rsp+50h] [rbp-A8h] BYREF
  __int64 Destinationa; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-98h]
  __int128 v25; // [rsp+68h] [rbp-90h] BYREF
  __int128 v26; // [rsp+78h] [rbp-80h]
  __int128 v27; // [rsp+88h] [rbp-70h]
  __int128 v28; // [rsp+98h] [rbp-60h] BYREF
  char v29; // [rsp+A8h] [rbp-50h]
  __int64 v30; // [rsp+B0h] [rbp-48h]
  __int64 v31; // [rsp+B8h] [rbp-40h]
  __int64 v32; // [rsp+C0h] [rbp-38h]
  __int64 v33; // [rsp+C8h] [rbp-30h]
  PVOID Object; // [rsp+110h] [rbp+18h] BYREF
  unsigned __int64 v35; // [rsp+118h] [rbp+20h] BYREF

  Object = (PVOID)Destination;
  ConsumerTokenOperation = 0;
  Sourcea = 0LL;
  v7 = 0LL;
  v24 = 0LL;
  v35 = 0LL;
  v28 = 0LL;
  v29 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  KeEnterCriticalRegion();
  if ( Destination && Source )
  {
    Destinationa = 0LL;
    RtlCopyFromUser(&Destinationa, Source, 8uLL);
    v7 = Destinationa;
    v24 = Destinationa;
  }
  else
  {
    ConsumerTokenOperation = -1073741811;
  }
  if ( ConsumerTokenOperation >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    ConsumerTokenOperation = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(Win32kImportTable + 520))(
                               0x80000000LL,
                               &v35);
    if ( ConsumerTokenOperation >= 0 )
    {
      ConsumerTokenOperation = FlipManagerCreateConsumerTokenOperation(a1, v7, (struct FlipManagerTokenInitInfo *)&v28);
      if ( ConsumerTokenOperation >= 0 )
      {
        LODWORD(v25) = 48;
        *((_QWORD *)&v25 + 1) = 0LL;
        DWORD2(v26) = 0;
        *(_QWORD *)&v26 = 0LL;
        v27 = v35;
        Object = 0LL;
        LODWORD(v21) = 0;
        LODWORD(v20) = 0;
        LODWORD(Handle) = 160;
        LOBYTE(v9) = 1;
        ConsumerTokenOperation = ObCreateObject(
                                   0LL,
                                   (__int64)g_pDxgkCompositionObjectType,
                                   (__int64)&v25,
                                   v9,
                                   0LL,
                                   (__int64)Handle,
                                   v20,
                                   v21,
                                   (__int64)&Object);
        if ( ConsumerTokenOperation >= 0 )
        {
          CurrentProcess = PsGetCurrentProcess(v11, v10);
          ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
          *((_DWORD *)Object + 2) = ProcessSessionId;
          ConsumerTokenOperation = ZwAllocateLocallyUniqueId((PLUID)Object + 3);
          v14 = Object;
          if ( ConsumerTokenOperation < 0
            || ((v15 = (struct IDxgkCompositionObject **)((char *)Object + 16),
                 (char *)FlipManagerTokenObject::ObjectInit != (char *)CompositionTokenObject::ObjectInit)
              ? ((char *)FlipManagerTokenObject::ObjectInit != (char *)FlipManagerObject::ObjectInit
               ? (v16 = FlipManagerTokenObject::ObjectInit((struct DxgkCompositionObject *)Object, &v28, v15))
               : (v16 = FlipManagerObject::ObjectInit((struct DxgkCompositionObject *)Object, &v28, v15)))
              : (v16 = CompositionTokenObject::ObjectInit(
                         (struct DxgkCompositionObject *)Object,
                         (unsigned int *)&v28,
                         v15)),
                ConsumerTokenOperation = v16,
                v14 = Object,
                v16 < 0) )
          {
            ObfDereferenceObject(v14);
          }
          else
          {
            ConsumerTokenOperation = ObInsertObject(Object, 0LL, 3u, 0, 0LL, &Sourcea);
          }
        }
        if ( ConsumerTokenOperation >= 0 )
        {
          RtlCopyToUser(Destination, &Sourcea, 8uLL);
          Sourcea = 0LL;
        }
      }
    }
  }
  if ( v35 )
  {
    v17 = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(unsigned __int64))(v17 + 640))(v35);
  }
  if ( Sourcea )
  {
    NtClose(Sourcea);
  }
  KeLeaveCriticalRegion();
  FlipManagerTokenInitInfo::~FlipManagerTokenInitInfo((FlipManagerTokenInitInfo *)&v28);
  return (unsigned int)ConsumerTokenOperation;
}
