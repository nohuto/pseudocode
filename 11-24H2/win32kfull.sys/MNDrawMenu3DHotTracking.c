/*
 * XREFs of ?MNDrawMenu3DHotTracking@@YAXPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 * Callers:
 *     xxxDrawMenuItem
 * Callees:
 *     GrePatBlt
 */

__int64 __fastcall MNDrawMenu3DHotTracking(Gre::Base *a1, __int64 **a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  LONG v13; // ebp
  unsigned int v14; // r15d
  int v15; // edi
  int v16; // esi
  __int64 v17; // r14

  result = *(_QWORD *)a3;
  if ( !*(_QWORD *)(*(_QWORD *)a3 + 96LL) || (*(_DWORD *)(result + 4) & 0x20000000) == 0 )
  {
    result = *(_QWORD *)(**a2 + 40);
    if ( (*(_DWORD *)(result + 40) & 1) == 0 )
    {
      result = *(_QWORD *)a3;
      v6 = *(unsigned int *)(*(_QWORD *)a3 + 4LL);
      if ( (v6 & 0x80u) == 0LL )
      {
        if ( (v6 & 0x100) == 0 )
        {
          if ( (v6 & 0x10000000) == 0 )
          {
            return result;
          }
          v11 = **a2;
          if ( *(_QWORD *)(*(_QWORD *)(v11 + 40) + 24LL) )
          {
            v8 = *(_QWORD *)(*(_QWORD *)(**a2 + 40) + 24LL);
            v9 = v8;
          }
          else
          {
            v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 21056);
            v8 = *(_QWORD *)(v12 + 4728);
            v9 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12) + 21056) + 4728LL);
          }
          *(_DWORD *)(*(_QWORD *)a3 + 4LL) &= ~0x10000000u;
          goto LABEL_14;
        }
        v10 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
        v8 = *(_QWORD *)(v10 + 4856);
        v9 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10) + 21056) + 4824LL);
      }
      else
      {
        v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
        v8 = *(_QWORD *)(v7 + 4824);
        v9 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7) + 21056) + 4856LL);
      }
      *(_DWORD *)(*(_QWORD *)a3 + 4LL) |= 0x10000000u;
LABEL_14:
      v13 = *(_DWORD *)(*(_QWORD *)a3 + 64LL);
      v14 = *(_DWORD *)(*(_QWORD *)a3 + 68LL);
      v15 = *(_DWORD *)(*(_QWORD *)a3 + 72LL);
      v16 = *(_DWORD *)(*(_QWORD *)a3 + 76LL);
      v17 = GreSelectBrush((__int64)a1, v8);
      GrePatBlt(a1, v13, v14, v15 - 1, 1, 15728673);
      GrePatBlt(a1, v13, v14, 1, v16 - 1, 15728673);
      GreSelectBrush((__int64)a1, v9);
      GrePatBlt(a1, v13, v16 + v14 - 1, v15 - 1, 1, 15728673);
      GrePatBlt(a1, v15 + v13 - 1, v14, 1, v16, 15728673);
      return GreSelectBrush((__int64)a1, v17);
    }
  }
  return result;
}
