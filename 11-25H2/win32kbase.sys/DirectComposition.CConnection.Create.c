/*
 * XREFs of ?Create@CConnection@DirectComposition@@SAJ_NPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 * Callers:
 *     NtDCompositionCreateConnection
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?ReclaimSessionGlobalConnection@CConnection@DirectComposition@@SAJPEAPEAV12@@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall DirectComposition::CConnection::Create(__int64 a1, void *a2, struct HDCOMPOSITIONCONNECTION__ **a3)
{
  char v5; // r15
  struct DirectComposition::CProcessData *v6; // rax
  struct DirectComposition::CProcessData *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  DirectComposition::CConnection *v13; // rsi
  int v14; // edi
  struct HDCOMPOSITIONCONNECTION__ *v15; // rax
  struct DirectComposition::CConnection *v17; // [rsp+58h] [rbp+20h] BYREF

  v17 = 0LL;
  v5 = a1;
  v6 = DirectComposition::CProcessData::Current(a1);
  v7 = v6;
  if ( v6 )
  {
    DirectComposition::CCriticalSection::AcquireExclusive(*((PERESOURCE *)v6 + 4));
    if ( *((_QWORD *)v7 + 3) || !UserIsCurrentProcessDwm(v9, v8, v10) )
    {
      v14 = -1073741790;
    }
    else
    {
      v12 = DirectComposition::CConnection::ReclaimSessionGlobalConnection(&v17, v11);
      v13 = v17;
      v14 = v12;
      if ( v12 < 0 || (v14 = DirectComposition::CConnection::Connect(v17, v5, a2), v14 < 0) )
      {
        if ( v13 )
        {
          DirectComposition::CConnection::Release(v13);
        }
      }
      else
      {
        *((_QWORD *)v7 + 2) += 4LL;
        v15 = (struct HDCOMPOSITIONCONNECTION__ *)*((_QWORD *)v7 + 2);
        *((_QWORD *)v7 + 3) = v13;
        *a3 = v15;
      }
    }
    ExReleaseResourceLite(*((PERESOURCE *)v7 + 4));
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v14;
}
