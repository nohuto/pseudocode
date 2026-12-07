/*
 * XREFs of ?VidSchiUpdateNodeYieldStatus@@YAXPEAU_VIDSCH_NODE@@@Z
 * Callers:
 *     VidSchiScheduleCommandToRun
 *     VidSchiSelectContext
 * Callees:
 *     ?VidSchiStopNodeYield@@YAXPEAU_VIDSCH_NODE@@@Z
 *     McTemplateK0pqxxxx_EtwWriteTransfer
 *     VidSchiMonitorRefreshPeriodFromNode
 *     VidSchiStartNodeYield
 */

void __fastcall VidSchiUpdateNodeYieldStatus(struct _VIDSCH_NODE *a1)
{
  __int64 v1; // rbp
  int v3; // ecx
  int v4; // esi
  LARGE_INTEGER v5; // rdx
  LARGE_INTEGER v6; // rdi
  LARGE_INTEGER v7; // r8
  __int64 v8; // rax
  int refreshed; // eax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  LARGE_INTEGER v12; // [rsp+60h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 3);
  v3 = *(_DWORD *)(v1 + 216);
  v12.QuadPart = 0LL;
  v4 = ~((1 << (v3 + 1)) - 1);
  v6 = KeQueryPerformanceCounter(&v12);
  v8 = *((_QWORD *)a1 + 266);
  if ( (v4 & *((_DWORD *)a1 + 475)) != 0 )
  {
    if ( v8 )
    {
      v10 = v6.QuadPart - v8;
      v11 = *((_QWORD *)a1 + 267);
      if ( v10 >= v11 )
      {
        VidSchiStopNodeYield((signed __int64)a1, v5.QuadPart, v7.QuadPart);
      }
      else
      {
        *((_QWORD *)a1 + 266) = 0LL;
        *((_QWORD *)a1 + 267) = v11 - v10;
      }
    }
    if ( *((_BYTE *)a1 + 2152) && (byte_140082241 & 1) != 0 )
    {
      McTemplateK0pqxxxx_EtwWriteTransfer(
        *((_DWORD *)a1 + 475) & (unsigned int)v4,
        v5.QuadPart,
        v7.QuadPart,
        *(_QWORD *)(v1 + 16),
        0,
        *((unsigned __int16 *)a1 + 2),
        *((_DWORD *)a1 + 475) & (unsigned int)v4,
        0LL,
        0LL);
    }
  }
  else if ( !v8 )
  {
    refreshed = VidSchiMonitorRefreshPeriodFromNode((__int64)a1);
    VidSchiStartNodeYield((__int64)a1, v6.QuadPart, v12.QuadPart, refreshed);
  }
}
