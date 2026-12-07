/*
 * XREFs of ?CaptureAndMungeCLIPOBJ@@YAPEAU_CLIPOBJ@@PEAU1@0PEAUtagSIZE@@@Z
 * Callers:
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 * Callees:
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

struct _CLIPOBJ *__fastcall CaptureAndMungeCLIPOBJ(struct _CLIPOBJ *a1, struct _CLIPOBJ *a2, struct tagSIZE *a3)
{
  struct _CLIPOBJ *v5; // rdx
  BYTE v6; // r8
  int v7; // eax
  int v8; // eax
  LONG cx; // eax
  LONG cy; // ecx
  _BYTE Destination[24]; // [rsp+20h] [rbp-38h] BYREF

  v5 = a1;
  memset(Destination, 0, sizeof(Destination));
  if ( a1 )
  {
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v5 = (struct _CLIPOBJ *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v5, 0x18uLL);
    if ( a2 )
    {
      v6 = Destination[20];
      if ( Destination[20] )
      {
        if ( Destination[20] != 1 )
        {
          return 0LL;
        }
        if ( a3 )
        {
          v7 = *(_DWORD *)&Destination[4];
          if ( *(int *)&Destination[4] < 0 )
          {
            v7 = 0;
          }
          *(_DWORD *)&Destination[4] = v7;
          v8 = *(_DWORD *)&Destination[8];
          if ( *(int *)&Destination[8] < 0 )
          {
            v8 = 0;
          }
          *(_DWORD *)&Destination[8] = v8;
          cx = *(_DWORD *)&Destination[12];
          if ( a3->cx < *(int *)&Destination[12] )
          {
            cx = a3->cx;
          }
          *(_DWORD *)&Destination[12] = cx;
          cy = *(_DWORD *)&Destination[16];
          if ( a3->cy < *(int *)&Destination[16] )
          {
            cy = a3->cy;
          }
          *(_DWORD *)&Destination[16] = cy;
        }
        a2->rclBounds = *(RECTL *)&Destination[4];
      }
      a2->iDComplexity = v6;
    }
  }
  return a2;
}
