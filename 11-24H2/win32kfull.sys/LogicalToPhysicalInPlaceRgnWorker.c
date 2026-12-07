/*
 * XREFs of LogicalToPhysicalInPlaceRgnWorker
 * Callers:
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?ValidateParents@@YAHPEAUtagWND@@H@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 *     ?TransformRgn@@YAPEAUHRGN__@@PEAU1@PEAUtagXFORM@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall LogicalToPhysicalInPlaceRgnWorker(const struct tagWND *a1, __int64 *a2, int a3)
{
  unsigned int v3; // ebx
  const struct tagWND *TopLevelOrDpiBoundaryWindow; // rdi
  FLOAT *v7; // rax
  float v8; // xmm2_4
  float v9; // xmm5_4
  float v10; // xmm4_4
  __int64 v11; // rax
  struct tagXFORM v12; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  TopLevelOrDpiBoundaryWindow = a1;
  if ( a3 )
  {
    TopLevelOrDpiBoundaryWindow = GetTopLevelOrDpiBoundaryWindow(a1, (int)a2);
  }
  if ( (unsigned __int64)*a2 > 2 )
  {
    if ( TopLevelOrDpiBoundaryWindow )
    {
      if ( *((_QWORD *)TopLevelOrDpiBoundaryWindow + 27) )
      {
        if ( (unsigned int)IsWindowDesktopComposed((__int64)TopLevelOrDpiBoundaryWindow) )
        {
          v12.eM12 = 0.0;
          v12.eM21 = 0.0;
          v7 = (FLOAT *)*((_QWORD *)TopLevelOrDpiBoundaryWindow + 27);
          v12.eM11 = *v7;
          v8 = v7[5];
          v12.eM22 = v8;
          v9 = v7[12];
          v12.eDx = v9;
          v10 = v7[13];
          v12.eDy = v10;
          if ( v12.eM11 != 1.0 || v8 != 1.0 || v10 != 0.0 || v9 != 0.0 )
          {
            v11 = TransformRgn(*a2, &v12);
            if ( v11 )
            {
              v3 = 1;
              *a2 = v11;
            }
          }
        }
      }
    }
  }
  return v3;
}
