/*
 * XREFs of ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z @ 0x1802229B4
 * Callers:
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18022DCA0 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x1803BA00C (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1803BABFC (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileProgressTimer::_AlertTimerCore(
        COperationStatusTileProgressTimer *this,
        double a2,
        double a3,
        int a4,
        double a5,
        double a6,
        unsigned int a7)
{
  *((double *)this + 9) = a2;
  *((_DWORD *)this + 21) = a4;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = a7;
  *((double *)this + 14) = a5;
  *((_BYTE *)this + 152) = 1;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 157) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((double *)this + 11) = (a3 - a2) / (double)(a4 - 1);
  *((double *)this + 16) = (a6 - a5) / (double)(int)(a7 - 1);
}
