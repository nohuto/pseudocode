/*
 * XREFs of ?UpdateTPContactState@CPTPEngine@@AEAAXIPEAUPTPEnginePointerNode@@@Z
 * Callers:
 *     ?DoFinalProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CPTPEngine::UpdateTPContactState(CPTPEngine *this, unsigned int a2, struct PTPEnginePointerNode *a3)
{
  __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // edx

  v3 = 328LL * a2;
  v4 = *((_DWORD *)a3 + 3);
  if ( v4 )
  {
    if ( (v4 & 0x40000) != 0 )
    {
      v5 = *(_DWORD *)((_BYTE *)this + v3 + 1112) & 0xFFFFFFFE;
      *(_DWORD *)((char *)this + v3 + 1112) = v5;
      if ( (*((_DWORD *)a3 + 3) & 0x2000000) != 0 )
      {
        ++*((_DWORD *)this + 777);
      }
      else
      {
        *(_DWORD *)((char *)this + v3 + 1112) = v5 & 0xDFFFFFFF;
      }
    }
    else
    {
      *(_QWORD *)((char *)this + v3 + 1192) = *((_QWORD *)a3 + 10);
      *(_QWORD *)((char *)this + v3 + 1152) = *((_QWORD *)a3 + 5);
    }
  }
}
