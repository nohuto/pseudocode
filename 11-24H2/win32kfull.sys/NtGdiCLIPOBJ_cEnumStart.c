/*
 * XREFs of NtGdiCLIPOBJ_cEnumStart
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_CLIPOBJ@@@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall NtGdiCLIPOBJ_cEnumStart(__int64 a1, __int64 a2, int a3, unsigned int a4, unsigned int a5)
{
  int v7; // r14d
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v10; // ebx
  XCLIPOBJ *v11; // rax
  __int64 v12; // r10
  _BYTE v14[32]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v15; // [rsp+50h] [rbp-58h]

  v7 = a2;
  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14, CurrentThread);
  v10 = -1;
  if ( v15 )
  {
    v11 = (XCLIPOBJ *)UMPDOBJ::GetDDIOBJ<_CLIPOBJ>(v15, a1);
    if ( v11 )
    {
      if ( (*(_DWORD *)(v12 + 444) & 0x100) == 0 || *((_QWORD *)v11 + 7) )
      {
        v10 = XCLIPOBJ::cEnumStart(v11, v7, a3, a4, a5);
      }
    }
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14);
  return v10;
}
