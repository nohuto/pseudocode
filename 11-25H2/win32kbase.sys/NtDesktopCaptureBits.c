/*
 * XREFs of NtDesktopCaptureBits
 * Callers:
 *     <none>
 * Callees:
 *     ?DesktopCaptureBits@CConnection@DirectComposition@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@PEAX2@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDesktopCaptureBits(
        volatile void *Source,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        HANDLE Handle,
        HANDLE a8)
{
  int v9; // esi
  HANDLE v10; // r15
  PVOID v11; // r14
  HANDLE v12; // r12
  PVOID v13; // rbx
  __int64 v14; // rcx
  DirectComposition::CConnection *DefaultConnection; // r12
  PVOID Destination; // [rsp+50h] [rbp-48h] BYREF
  PVOID v18; // [rsp+58h] [rbp-40h]
  __int64 v19; // [rsp+60h] [rbp-38h]

  v9 = 0;
  v18 = 0LL;
  v10 = 0LL;
  v19 = 0LL;
  v11 = 0LL;
  v12 = Handle;
  if ( !Handle || !a8 )
  {
    v9 = -1073741811;
  }
  if ( v9 >= 0 )
  {
    if ( Source )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, Source, 8uLL);
      v13 = Destination;
      v18 = Destination;
    }
    else
    {
      Handle = (HANDLE)0xFFFFFFFE00000000LL;
      v13 = (PVOID)0xFFFFFFFE00000000LL;
    }
    Handle = 0LL;
    v9 = ObReferenceObjectByHandle(v12, 0x100002u, (POBJECT_TYPE)ExEventObjectType, 1, &Handle, 0LL);
    v10 = Handle;
    if ( v9 >= 0 )
    {
      Destination = 0LL;
      v9 = ObReferenceObjectByHandle(a8, 6u, MmSectionObjectType, 1, &Destination, 0LL);
      v11 = Destination;
    }
    if ( v9 >= 0 )
    {
      KeEnterCriticalRegion();
      DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v14);
      if ( DefaultConnection )
      {
        v9 = DirectComposition::CConnection::DesktopCaptureBits(
               (__int64)DefaultConnection,
               (__int64)v13,
               a2,
               a3,
               a4,
               a5,
               a6,
               v10,
               v11);
        DirectComposition::CConnection::Release(DefaultConnection);
      }
      else
      {
        v9 = -1073741790;
      }
      KeLeaveCriticalRegion();
    }
  }
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  return (unsigned int)v9;
}
