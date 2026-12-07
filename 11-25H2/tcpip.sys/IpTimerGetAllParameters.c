/*
 * XREFs of IpTimerGetAllParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpTimerGetAllParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // r9d
  __int64 v3; // r8

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
    {
      return (unsigned int)-1073741822;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else if ( *(_DWORD *)(a1 + 64) >= 0x15Cu )
  {
    v3 = *(_QWORD *)(a1 + 56);
    *(_OWORD *)v3 = unk_1402202D0;
    *(_OWORD *)(v3 + 16) = *((_OWORD *)&unk_1402202D0 + 1);
    *(_OWORD *)(v3 + 32) = *((_OWORD *)&unk_1402202D0 + 2);
    *(_OWORD *)(v3 + 48) = *((_OWORD *)&unk_1402202D0 + 3);
    *(_OWORD *)(v3 + 64) = *((_OWORD *)&unk_1402202D0 + 4);
    *(_OWORD *)(v3 + 80) = *((_OWORD *)&unk_1402202D0 + 5);
    *(_OWORD *)(v3 + 96) = *((_OWORD *)&unk_1402202D0 + 6);
    *(_OWORD *)(v3 + 112) = *((_OWORD *)&unk_1402202D0 + 7);
    *(_OWORD *)(v3 + 128) = *((_OWORD *)&unk_1402202D0 + 8);
    *(_OWORD *)(v3 + 144) = *((_OWORD *)&unk_1402202D0 + 9);
    *(_QWORD *)(v3 + 160) = *((_QWORD *)&unk_1402202D0 + 20);
    *(_OWORD *)(v3 + 168) = unk_140226CD0;
    *(_OWORD *)(v3 + 184) = *((_OWORD *)&unk_140226CD0 + 1);
    *(_OWORD *)(v3 + 200) = *((_OWORD *)&unk_140226CD0 + 2);
    *(_OWORD *)(v3 + 216) = *((_OWORD *)&unk_140226CD0 + 3);
    *(_OWORD *)(v3 + 232) = *((_OWORD *)&unk_140226CD0 + 4);
    *(_OWORD *)(v3 + 248) = *((_OWORD *)&unk_140226CD0 + 5);
    *(_OWORD *)(v3 + 264) = *((_OWORD *)&unk_140226CD0 + 6);
    *(_OWORD *)(v3 + 280) = *((_OWORD *)&unk_140226CD0 + 7);
    *(_OWORD *)(v3 + 296) = *((_OWORD *)&unk_140226CD0 + 8);
    *(_OWORD *)(v3 + 312) = *((_OWORD *)&unk_140226CD0 + 9);
    *(_QWORD *)(v3 + 328) = *((_QWORD *)&unk_140226CD0 + 20);
    *(_DWORD *)(v3 + 336) = IppTimerExpirations;
    *(_DWORD *)(v3 + 340) = IppTimerSpuriousExpirations;
    *(_DWORD *)(v3 + 344) = IppTimerForcedRescheduleEpisodes;
  }
  return v2;
}
