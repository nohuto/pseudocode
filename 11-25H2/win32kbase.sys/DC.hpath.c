/*
 * XREFs of ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 * Callers:
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 * Callees:
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     HmgDecrementShareReferenceCountEx
 *     HmgIncrementShareReferenceCount
 */

struct HPATH__ *__fastcall DC::hpath(DC *this, struct HPATH__ *a2, __int64 a3, __int64 a4)
{
  struct HPATH__ *v6; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _BYTE v14[8]; // [rsp+20h] [rbp-88h] BYREF
  struct _BASEOBJECT *v15; // [rsp+28h] [rbp-80h]

  v6 = (struct HPATH__ *)*((_QWORD *)this + 25);
  if ( a2 != v6 )
  {
    if ( v6 )
    {
      XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v14, v6, a3, a4);
      if ( v15 && (*((_DWORD *)v15 + 22) & 1) == 0 )
      {
        HmgDecrementShareReferenceCountEx(v15, 0LL);
      }
      *((_QWORD *)this + 25) = 0LL;
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v14, v8, v9, v10);
    }
    if ( a2 )
    {
      XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v14, a2, a3, a4);
      if ( v15 )
      {
        if ( (*((_DWORD *)v15 + 22) & 1) == 0 )
        {
          HmgIncrementShareReferenceCount(v15);
        }
        *((_QWORD *)this + 25) = a2;
      }
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v14, v11, v12, v13);
    }
  }
  return (struct HPATH__ *)*((_QWORD *)this + 25);
}
