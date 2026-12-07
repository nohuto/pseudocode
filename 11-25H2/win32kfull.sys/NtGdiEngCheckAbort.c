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

__int64 __fastcall NtGdiEngCheckAbort(struct _SURFOBJ *a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v3; // ebx
  SURFOBJ *pso[3]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v6[40]; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v7[32]; // [rsp+60h] [rbp-78h] BYREF
  struct UMPDOBJ *v8; // [rsp+80h] [rbp-58h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7, CurrentThread);
  if ( v8 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v8);
    if ( pso[0] )
    {
      v3 = EngCheckAbort(pso[0]);
    }
    else
    {
      v3 = 1;
    }
    CAutoTGO::vUnguard((CAutoTGO *)v6);
    UMPDSURFOBJ::Cleanup(pso);
    CAutoTGO::vUnguard((CAutoTGO *)v6);
  }
  else
  {
    v3 = 1;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7);
  return v3;
}
