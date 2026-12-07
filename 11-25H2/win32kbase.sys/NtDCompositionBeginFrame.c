/*
 * XREFs of NtDCompositionBeginFrame
 * Callers:
 *     <none>
 * Callees:
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?ReferenceHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@PEAPEAV12@@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceDCompBeginFrameEvent
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtDCompositionBeginFrame(
        struct HDCOMPOSITIONCONNECTION__ *a1,
        volatile void *Source,
        volatile void *Destination)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  signed int v9; // ebx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  ULONG64 v12; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  struct DirectComposition::CConnection *v16; // [rsp+28h] [rbp-190h] BYREF
  unsigned __int64 Sourcea[4]; // [rsp+30h] [rbp-188h] BYREF
  _OWORD Destinationa[10]; // [rsp+50h] [rbp-168h] BYREF
  _OWORD v19[10]; // [rsp+F0h] [rbp-C8h] BYREF

  Sourcea[1] = (unsigned __int64)a1;
  Sourcea[2] = (unsigned __int64)Destination;
  v16 = 0LL;
  memset(v19, 0, sizeof(v19));
  Sourcea[0] = 0LL;
  if ( !UserIsCurrentProcessDwm(v7, v6, v8) )
  {
    return 3221225506LL;
  }
  if ( Source )
  {
    memset(Destinationa, 0, sizeof(Destinationa));
    RtlCopyFromUser(Destinationa, Source, 0xA0uLL);
    v19[0] = Destinationa[0];
    v19[1] = Destinationa[1];
    v19[2] = Destinationa[2];
    v19[3] = Destinationa[3];
    v19[4] = Destinationa[4];
    v19[5] = Destinationa[5];
    v19[6] = Destinationa[6];
    v19[7] = Destinationa[7];
    v19[8] = Destinationa[8];
    v19[9] = Destinationa[9];
    v9 = 0;
    if ( *(_QWORD *)&Destinationa[9] )
    {
      v10 = 8LL * DWORD2(Destinationa[9]);
      Sourcea[3] = v10;
      v11 = 0xFFFFFFFFLL;
      if ( v10 <= 0xFFFFFFFF )
      {
        v11 = (unsigned int)v10;
      }
      v9 = v10 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v10 <= 0xFFFFFFFF && (_DWORD)v11 )
      {
        if ( (Destinationa[9] & 7) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v12 = *(_QWORD *)&Destinationa[9] + v11;
        if ( v12 > MmUserProbeAddress || v12 < *(_QWORD *)&Destinationa[9] )
        {
          v9 = v10 > 0xFFFFFFFF ? 0xC0000095 : 0;
        }
      }
    }
    else if ( DWORD2(Destinationa[9]) )
    {
      v9 = -1073741811;
    }
  }
  else
  {
    v9 = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( v9 >= 0 )
  {
    v9 = DirectComposition::CConnection::ReferenceHandle(a1, &v16);
    if ( v9 >= 0 )
    {
      EtwTraceDCompBeginFrameEvent((__int64)a1, *((__int64 *)&v19[0] + 1), v14);
      v9 = DirectComposition::CConnection::BeginFrame(v16, (const struct COMPOSITION_FRAME_INFO *)v19, Sourcea);
    }
  }
  if ( Destination )
  {
    RtlCopyToUser(Destination, Sourcea, 8uLL);
  }
  else
  {
    v9 = -1073741811;
  }
  if ( v9 < 0 )
  {
    if ( Sourcea[0] )
    {
      v15 = *((_QWORD *)v16 + 24);
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
  }
  if ( v16 )
  {
    DirectComposition::CConnection::Release(v16);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v9;
}
