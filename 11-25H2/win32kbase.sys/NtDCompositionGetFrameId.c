/*
 * XREFs of NtDCompositionGetFrameId
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?GetFrameId@CConnection@DirectComposition@@QEAA_KW4COMPOSITION_FRAME_ID_TYPE@@@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionGetFrameId(unsigned int a1, volatile void *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned __int64 *DefaultConnection; // rax
  DirectComposition::CConnection *v7; // rdi
  unsigned __int64 Source; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 *v10; // [rsp+50h] [rbp+18h]

  v4 = 0;
  if ( a2 && a1 <= 2 )
  {
    KeEnterCriticalRegion();
    DefaultConnection = (unsigned __int64 *)DirectComposition::CConnection::GetDefaultConnection(v5);
    v7 = (DirectComposition::CConnection *)DefaultConnection;
    v10 = DefaultConnection;
    if ( DefaultConnection )
    {
      Source = DirectComposition::CConnection::GetFrameId(DefaultConnection, a1);
      if ( Source )
      {
        RtlCopyToUser(a2, &Source, 8uLL);
      }
      else
      {
        v4 = -1073741823;
      }
      DirectComposition::CConnection::Release(v7);
    }
    else
    {
      v4 = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
