/*
 * XREFs of KiSaveIptState
 * Callers:
 *     KeSaveIptStateBeforeProcessorGoesOffline
 *     KeSaveSupervisorState
 *     KiSaveThreadIptState
 * Callees:
 *     <none>
 */

void __fastcall KiSaveIptState(unsigned __int64 *a1)
{
  char v1; // r9
  unsigned __int64 v2; // rax
  unsigned __int64 *v3; // r8
  volatile CCHAR v4; // al
  volatile CCHAR v5; // al
  unsigned __int64 v6; // rax
  _QWORD *v7; // r8
  unsigned int i; // r10d
  int v9; // eax
  unsigned __int64 v10; // rax

  v1 = 0;
  if ( KiXSaveAreaLength )
  {
    v2 = __readmsr(0x570u);
    *a1 = v2;
    v3 = a1 + 1;
    if ( (v2 & 1) != 0 )
    {
      __writemsr(0x570u, v2 - 1);
    }
    v4 = KeNumberProcessorsGroup0[13];
    if ( (v4 & 2) != 0 )
    {
      *v3 = __readmsr(0x560u);
      v3 = a1 + 2;
    }
    v5 = KeNumberProcessorsGroup0[13];
    if ( (v5 & 4) != 0 )
    {
      *v3++ = __readmsr(0x561u);
    }
    v6 = __readmsr(0x571u);
    *v3 = ((unsigned __int64)HIDWORD(v6) << 32) | (unsigned int)v6;
    v7 = v3 + 1;
    LOBYTE(v6) = KeNumberProcessorsGroup0[13];
    if ( (v6 & 0x10) != 0 )
    {
      *v7++ = __readmsr(0x572u);
    }
    for ( i = 1409; i < 0x589; i += 2 )
    {
      v9 = *(_DWORD *)&KeNumberProcessorsGroup0[13];
      if ( !_bittest(&v9, (unsigned __int8)(v1 + 5)) )
      {
        break;
      }
      *v7 = __readmsr(i - 1);
      v10 = __readmsr(i);
      ++v1;
      v7[1] = v10;
      v7 += 2;
    }
  }
}
