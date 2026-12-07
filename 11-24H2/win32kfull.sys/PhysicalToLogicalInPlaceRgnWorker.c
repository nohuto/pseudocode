/*
 * XREFs of PhysicalToLogicalInPlaceRgnWorker
 * Callers:
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     PhysicalToLogicalInPlaceRgn
 * Callees:
 *     ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 *     ?TransformRgn@@YAPEAUHRGN__@@PEAU1@PEAUtagXFORM@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall PhysicalToLogicalInPlaceRgnWorker(const struct tagWND *a1, __int64 *a2, int a3)
{
  unsigned int v3; // ebx
  const struct tagWND *TopLevelOrDpiBoundaryWindow; // rdi
  __int64 v7; // rax
  float v8; // xmm6_4
  float v9; // xmm2_4
  float v10; // xmm3_4
  __int64 v11; // rax
  tagXFORM v12; // [rsp+20h] [rbp-38h] BYREF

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
          v7 = *((_QWORD *)TopLevelOrDpiBoundaryWindow + 27);
          v12.eM11 = 1.0 / *(float *)v7;
          v8 = 1.0 / *(float *)(v7 + 20);
          v12.eM22 = v8;
          v9 = COERCE_FLOAT(*(_DWORD *)(v7 + 48) ^ _xmm) / *(float *)v7;
          v12.eDx = v9;
          v10 = COERCE_FLOAT(*(_DWORD *)(v7 + 52) ^ _xmm) / *(float *)(v7 + 20);
          v12.eDy = v10;
          if ( v12.eM11 != 1.0 || v8 != 1.0 || v9 != 0.0 || v10 != 0.0 )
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
