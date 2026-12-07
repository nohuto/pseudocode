/*
 * XREFs of ?FormatString@CMonitorTopology@@QEBAXPEAD_K@Z
 * Callers:
 *     ?OnMonitorTopologyChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ?RtlStringCchPrintfExA@@YAJPEAD_KPEAPEADPEA_KKPEBDZZ
 */

void __fastcall CMonitorTopology::FormatString(CMonitorTopology *this, char *a2)
{
  char *v2; // r14
  __int64 v3; // rbp
  size_t v4; // rdx
  unsigned __int64 v6; // [rsp+A0h] [rbp+8h] BYREF
  char *v7; // [rsp+B0h] [rbp+18h] BYREF

  v2 = a2;
  v7 = a2;
  v3 = 0LL;
  v4 = 512LL;
  v6 = 512LL;
  *v2 = 0;
  if ( *((_DWORD *)this + 1) )
  {
    while ( (int)RtlStringCchPrintfExA(
                   v2,
                   v4,
                   &v7,
                   &v6,
                   0,
                   "[%d,%d %dx%d @%d W:%d,%d,%d,%d] ",
                   *((_DWORD *)this + 18 * v3 + 6),
                   *((_DWORD *)this + 18 * v3 + 7),
                   *((_DWORD *)this + 18 * v3 + 8) - *((_DWORD *)this + 18 * v3 + 6),
                   *((_DWORD *)this + 18 * v3 + 9) - *((_DWORD *)this + 18 * v3 + 7),
                   *((unsigned __int16 *)this + 36 * v3 + 28),
                   *((_DWORD *)this + 18 * v3 + 10),
                   *((_DWORD *)this + 18 * v3 + 11),
                   *((_DWORD *)this + 18 * v3 + 12),
                   *((_DWORD *)this + 18 * v3 + 13)) >= 0 )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= *((_DWORD *)this + 1) )
      {
        break;
      }
      v2 = v7;
      v4 = v6;
    }
  }
}
