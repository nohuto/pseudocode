/*
 * XREFs of ??0CFlipConsumerMessage@@QEAA@IPEAUFlipPropertyItem@@PEAXI@Z
 * Callers:
 *     ??$CreateFlipPropertySetWorker@VCFlipConsumerMessage@@@@YAJIPEAUFlipPropertyItem@@_NPEAPEAVCFlipConsumerMessage@@@Z
 * Callees:
 *     <none>
 */

CFlipConsumerMessage *__fastcall CFlipConsumerMessage::CFlipConsumerMessage(
        CFlipConsumerMessage *this,
        int a2,
        struct FlipPropertyItem *a3,
        void *a4,
        unsigned int a5)
{
  _QWORD *v6; // rcx

  *((_DWORD *)this + 3) = a2;
  *(_QWORD *)this = &CFlipPropertySetBase::`vftable';
  *((_DWORD *)this + 8) = a5;
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = a4;
  v6 = (_QWORD *)(((unsigned __int64)this + 48) & -(__int64)((CFlipConsumerMessage *)((char *)this + 40) != 0LL));
  v6[1] = v6;
  *v6 = v6;
  *(_QWORD *)this = &CFlipConsumerMessage::`vftable'{for `CFlipPropertySetBase'};
  *((_QWORD *)this + 5) = &CFlipConsumerMessage::`vftable'{for `CFlipQueuedObject'};
  return this;
}
