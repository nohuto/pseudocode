/*
 * XREFs of NtQueryCompositionSurfaceBinding
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInfo@CFlipExBuffer@@UEBAJPEAUCSM_BUFFER_INFO@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtQueryCompositionSurfaceBinding(void *a1, volatile void *Source, volatile void *Destination)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // r8
  int v7; // ebx
  unsigned __int64 *v8; // r14
  unsigned __int64 *v9; // r15
  CFlipExBuffer *v10; // rcx
  unsigned __int64 *i; // rax
  __int64 (__fastcall *v12)(CFlipExBuffer *, struct CSM_BUFFER_INFO *); // rax
  int Info; // eax
  unsigned __int64 Destinationa; // [rsp+28h] [rbp-590h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-588h]
  PVOID Object[5]; // [rsp+38h] [rbp-580h] BYREF
  _QWORD Sourcea[164]; // [rsp+60h] [rbp-558h] BYREF

  Object[3] = a1;
  Object[2] = (PVOID)Destination;
  v5 = 0LL;
  v16 = 0LL;
  Object[0] = 0LL;
  memset(Sourcea, 0, sizeof(Sourcea));
  if ( Source )
  {
    Destinationa = 0LL;
    RtlCopyFromUser(&Destinationa, Source, 8uLL);
    v5 = Destinationa;
    v16 = Destinationa;
  }
  KeEnterCriticalRegion();
  v7 = CompositionSurfaceObject::ResolveHandle(a1, 1u, v6, (struct CompositionSurfaceObject **)Object);
  if ( v7 >= 0 )
  {
    v8 = 0LL;
    v9 = (unsigned __int64 *)Object[0];
    v7 = ObReferenceObjectByPointer(Object[0], 3u, g_pDxgkCompositionObjectType, 0);
    if ( v7 >= 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v9 + 6, 0);
      v7 = 0;
      v8 = v9 + 5;
    }
    if ( v7 >= 0 )
    {
      Sourcea[1] = 0LL;
      if ( !v5 )
      {
        v5 = v8[5];
      }
      v7 = -1073741275;
      v10 = 0LL;
      if ( *((_DWORD *)v8 + 30) )
      {
        for ( i = (unsigned __int64 *)v8[13]; i != v8 + 13; i = (unsigned __int64 *)*i )
        {
          if ( *(i - 1) == v5 )
          {
            v10 = (CFlipExBuffer *)(i - 3);
            v7 = 0;
            break;
          }
        }
      }
      if ( v7 >= 0 )
      {
        v12 = *(__int64 (__fastcall **)(CFlipExBuffer *, struct CSM_BUFFER_INFO *))(*(_QWORD *)v10 + 48LL);
        if ( v12 == CFlipExBuffer::GetInfo )
        {
          Info = CFlipExBuffer::GetInfo(v10, (struct CSM_BUFFER_INFO *)Sourcea);
        }
        else
        {
          Info = v12(v10, (struct CSM_BUFFER_INFO *)Sourcea);
        }
        v7 = Info;
      }
      CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v8);
    }
    ObfDereferenceObject(v9);
  }
  if ( Destination )
  {
    RtlCopyToUser(Destination, Sourcea, 0x520uLL);
  }
  else
  {
    v7 = -1073741811;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
