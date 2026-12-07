/*
 * XREFs of ?ExpandedMonitorRect@@YA?AUtagRECT@@PEAUtagMONITOR@@K@Z
 * Callers:
 *     FindAdjacentMonitor
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     ExpandMonitorSpaceVertex
 */

struct tagRECT *__fastcall ExpandedMonitorRect(
        struct tagRECT *__return_ptr retstr,
        struct tagMONITOR *a2,
        unsigned int a3)
{
  unsigned __int16 v4; // si
  unsigned __int16 v5; // bx
  __int64 v6; // rax
  unsigned __int64 v7; // r8

  *retstr = *(struct tagRECT *)(*((_QWORD *)a2 + 5) + 28LL);
  if ( (a3 & 0xF) != 2 )
  {
    v4 = (a3 >> 8) & 0x1FF;
    v5 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(retstr, a2) + 44480) + 104LL) + 40LL)
                  + 62LL);
    v6 = ExpandMonitorSpaceVertex(v4, v5, *(_QWORD *)&retstr->left);
    v7 = *(_QWORD *)&retstr->right;
    *(_QWORD *)&retstr->left = v6;
    *(_QWORD *)&retstr->right = ExpandMonitorSpaceVertex(v4, v5, v7);
  }
  return retstr;
}
