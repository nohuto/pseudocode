/*
 * XREFs of NtGdiEngCheckAbort
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?Cleanup@UMPDSURFOBJ@@SAXPEAX@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     EngCheckAbort
 */

__int64 __fastcall NtGdiEngCheckAbort(struct _SURFOBJ *a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v4; // ebx
  SURFOBJ *pso[3]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v7[40]; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v8[32]; // [rsp+60h] [rbp-78h] BYREF
  struct UMPDOBJ *v9; // [rsp+80h] [rbp-58h]

  CurrentThread = GreGetCurrentThread((__int64)a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8, CurrentThread);
  if ( v9 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v9);
    if ( pso[0] )
    {
      v4 = EngCheckAbort(pso[0]);
    }
    else
    {
      v4 = 1;
    }
    CAutoTGO::vUnguard((CAutoTGO *)v7);
    UMPDSURFOBJ::Cleanup(pso);
    CAutoTGO::vUnguard((CAutoTGO *)v7);
  }
  else
  {
    v4 = 1;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8);
  return v4;
}
