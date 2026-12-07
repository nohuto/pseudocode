/*
 * XREFs of ?ndisFillEventLogEntry@@YAXPEAU_NDIS_EVENT_LOG@@KGPEAX@Z
 * Callers:
 *     ?ndisRecordEvent@@YAXPEAUNDIS_EVENT_LOG_HANDLE__@@GPEAX@Z
 * Callees:
 *     ?ndisCaptureStackTrace@@YAKK@Z
 *     ?ndisReleaseStackTrace@@YAXK@Z
 */

void __fastcall ndisFillEventLogEntry(struct _NDIS_EVENT_LOG *a1, int a2, __int16 a3, void *a4)
{
  char *v5; // rbx
  unsigned __int64 v6; // r8
  __int16 v7; // r8
  ULONG_PTR v8; // rcx

  v5 = (char *)a1 + a2 * (unsigned int)a1->EntrySize;
  if ( (a1->Flags & 1) != 0 )
  {
    v6 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - a1->LastEventTime) / 0x2710;
    if ( v6 >= 0x7FFF )
    {
      if ( v6 >= 0x1F3FC18 )
      {
        v7 = *((_WORD *)v5 + 17) | 0x8000;
      }
      else
      {
        v7 = (v6 / 0x3E8) | 0x8000;
      }
    }
    else
    {
      v7 = v6 & 0x7FFF;
    }
    *((_WORD *)v5 + 17) = v7;
    a1->LastEventTime = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (a1->Flags & 4) != 0 )
  {
    *((_QWORD *)v5 + 5) = a4;
  }
  if ( (a1->Flags & 2) != 0 )
  {
    v8 = *((unsigned int *)v5 + 9);
    if ( (_DWORD)v8 )
    {
      ndisReleaseStackTrace(v8);
    }
    *((_DWORD *)v5 + 9) = ndisCaptureStackTrace();
  }
  *((_WORD *)v5 + 16) = a3;
}
