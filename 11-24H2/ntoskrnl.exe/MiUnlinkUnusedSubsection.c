/*
 * XREFs of MiUnlinkUnusedSubsection
 * Callers:
 *     MiDeleteCachedEntries
 *     MiDeleteDeleteOnCloseSubsections
 *     MiDeleteEmptySubsections
 *     MiIncrementSubsectionViewCount
 *     MiReferenceActiveSubsection
 *     MiReferenceSubsection
 *     MiRemoveUnusedSubsection
 * Callees:
 *     MiAdjustUnusedSegmentWalkers
 */

__int64 __fastcall MiUnlinkUnusedSubsection(__int64 *a1)
{
  _QWORD *v1; // rdx
  int v2; // r9d
  _DWORD *v3; // r10
  __int64 v4; // r11
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 result; // rax

  MiAdjustUnusedSegmentWalkers(*((_QWORD *)qword_140E30108 + (*(_WORD *)(*a1 + 60) & 0x3FF)), a1 + 11);
  v4 = *v1;
  if ( *(_QWORD **)(*v1 + 8LL) != v1 || (v5 = (_QWORD *)v1[1], (_QWORD *)*v5 != v1) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  v3[8] = v2 & 0xFFF7FFFF;
  v1[1] = v1;
  *v1 = v1;
  v6 = *((_QWORD *)qword_140E30108 + (*(_WORD *)(*(_QWORD *)v3 + 60LL) & 0x3FF));
  v7 = (unsigned int)v3[11];
  v8 = 8 * v7;
  if ( (unsigned __int64)(8 * v7) <= 0xFE0 )
  {
    v9 = v8 + 31;
    goto LABEL_9;
  }
  if ( ((8 * (_WORD)v7) & 0xFFFu) <= 0xFC0 && v8 < 0x10000 )
  {
    v9 = v8 + 15;
LABEL_9:
    v10 = v9 & 0xFFFFFFFFFFFFFFF0uLL;
    goto LABEL_10;
  }
  v10 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_10:
  result = -(__int64)v10;
  _InterlockedAdd64(&qword_140E2CD98, -(__int64)v10);
  *(_QWORD *)(v6 + 2104) -= v10;
  return result;
}
