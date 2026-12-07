/*
 * XREFs of NtTokenManagerCreateFlipObjectTokenHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??1FlipManagerTokenInitInfo@@QEAA@XZ
 *     ?Create@DxgkCompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4DxgkCompositionObjectType@@KP6AJPEAV1@PEAXPEAPEAVIDxgkCompositionObject@@@Z3PEAPEAX@Z
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtTokenManagerCreateFlipObjectTokenHandle(
        void *a1,
        volatile void *a2,
        volatile void *a3,
        int a4,
        unsigned int a5,
        struct FlipPropertyItem *a6,
        volatile void *a7,
        volatile void *a8,
        volatile void *a9)
{
  int ProducerTokenInitInfo; // esi
  struct _LUID v11; // rbx
  volatile void *v12; // r12
  volatile void *v13; // rax
  __int64 Win32kImportTable; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  unsigned __int64 v19; // [rsp+50h] [rbp-118h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-110h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-108h] BYREF
  struct _LUID Destination; // [rsp+68h] [rbp-100h] BYREF
  struct _LUID v23; // [rsp+70h] [rbp-F8h]
  volatile void *v24; // [rsp+78h] [rbp-F0h]
  struct FlipPropertyItem *v25; // [rsp+80h] [rbp-E8h]
  void *v26; // [rsp+88h] [rbp-E0h]
  volatile void *v27; // [rsp+90h] [rbp-D8h]
  volatile void *v28; // [rsp+98h] [rbp-D0h]
  void *v29; // [rsp+A0h] [rbp-C8h]
  volatile void *v30; // [rsp+A8h] [rbp-C0h]
  __int128 v31; // [rsp+B0h] [rbp-B8h] BYREF
  char v32; // [rsp+C0h] [rbp-A8h]
  __int64 v33; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-98h]
  __int64 v35; // [rsp+D8h] [rbp-90h]
  __int64 v36; // [rsp+E0h] [rbp-88h]
  __int128 v37; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v38; // [rsp+F8h] [rbp-70h]
  __int128 v39; // [rsp+108h] [rbp-60h]
  __int128 v40; // [rsp+118h] [rbp-50h] BYREF

  Source = a3;
  v26 = a1;
  v29 = a1;
  v25 = a6;
  v28 = a7;
  v27 = a8;
  v30 = a9;
  ProducerTokenInitInfo = 0;
  Handle = 0LL;
  v11 = 0LL;
  v23 = 0LL;
  v19 = 0LL;
  v31 = 0LL;
  v32 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v12 = 0LL;
  v24 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  KeEnterCriticalRegion();
  if ( a7 && a2 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, a2, 8uLL);
    v11 = Destination;
    v23 = Destination;
    v13 = Source;
    if ( Source )
    {
      Source = 0LL;
      RtlCopyFromUser(&Source, v13, 8uLL);
      v12 = Source;
      v24 = Source;
    }
  }
  else
  {
    ProducerTokenInitInfo = -1073741811;
  }
  if ( ProducerTokenInitInfo >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    ProducerTokenInitInfo = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(Win32kImportTable + 520))(
                              0x80000000LL,
                              &v19);
    if ( ProducerTokenInitInfo >= 0 )
    {
      LOBYTE(v15) = a4 != 0;
      ProducerTokenInitInfo = FlipManagerCreateProducerTokenInitInfo(
                                v26,
                                v11,
                                v15,
                                (__int64)v12,
                                a5,
                                v25,
                                (struct FlipManagerTokenInitInfo *)&v31);
      if ( ProducerTokenInitInfo >= 0 )
      {
        if ( v34 && !v32 )
        {
          ProducerTokenInitInfo = -1073741811;
        }
        if ( ProducerTokenInitInfo >= 0 )
        {
          if ( v35 )
          {
            *(_QWORD *)&v40 = *(_QWORD *)(v35 + 32);
            *((_QWORD *)&v40 + 1) = *(_QWORD *)(v35 + 48);
          }
          LODWORD(v37) = 48;
          *((_QWORD *)&v37 + 1) = 0LL;
          DWORD2(v38) = 0;
          *(_QWORD *)&v38 = 0LL;
          v39 = v19;
          ProducerTokenInitInfo = DxgkCompositionObject::Create(
                                    0LL,
                                    (__int64)&v37,
                                    3u,
                                    v16,
                                    5,
                                    160,
                                    (__int64 (__fastcall *)(struct DxgkCompositionObject *, unsigned int *, struct IDxgkCompositionObject **))FlipManagerTokenObject::ObjectInit,
                                    (unsigned int *)&v31,
                                    &Handle);
          if ( ProducerTokenInitInfo >= 0 )
          {
            if ( v27 )
            {
              RtlCopyToUser(v27, &v33, 8uLL);
            }
            if ( a9 )
            {
              RtlCopyToUser(a9, &v40, 0x10uLL);
            }
            RtlCopyToUser(v28, &Handle, 8uLL);
            Handle = 0LL;
          }
        }
      }
    }
  }
  if ( v19 )
  {
    v17 = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(unsigned __int64))(v17 + 640))(v19);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  KeLeaveCriticalRegion();
  FlipManagerTokenInitInfo::~FlipManagerTokenInitInfo((FlipManagerTokenInitInfo *)&v31);
  return (unsigned int)ProducerTokenInitInfo;
}
