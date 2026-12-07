/*
 * XREFs of NtGdiBRUSHOBJ_ulGetBrushColor
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiBRUSHOBJ_ulGetBrushColor(ULONG64 a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v3; // ebx
  const volatile void *v4; // rdx
  _DWORD *v5; // rdi
  int v6; // eax
  __int128 Destination; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v9; // [rsp+30h] [rbp-98h]
  _BYTE v10[32]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11; // [rsp+60h] [rbp-68h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10, CurrentThread);
  if ( v11 )
  {
    v3 = 0;
    Destination = 0LL;
    v9 = 0LL;
    v5 = (_DWORD *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>(v11, a1);
    if ( v5 )
    {
      if ( a1 >= MmUserProbeAddress )
      {
        v4 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, v4, 0x18uLL);
      if ( (v9 & 8) != 0 && (v5[30] & 0x10) != 0 )
      {
        v5[4] |= 8u;
      }
      if ( (v5[30] & 0x10) != 0 )
      {
        v6 = v5[4];
        if ( (v6 & 8) != 0 && (v5[4] = v6 & 0xFFFFFFF7, (v5[18] & 1) != 0) )
        {
          v3 = v5[33];
        }
        else
        {
          v3 = v5[6];
        }
      }
      else
      {
        v3 = -1;
      }
      *(_DWORD *)(a1 + 16) &= ~8u;
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10);
    return v3;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10);
    return 0LL;
  }
}
