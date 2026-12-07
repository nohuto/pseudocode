/*
 * XREFs of GreCreatePolyPolygonRgnInternal
 * Callers:
 *     NtGdiPolyPolyDraw
 * Callees:
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     bPolyPolygon
 *     PopThreadGuardedObject
 */

unsigned __int64 __fastcall GreCreatePolyPolygonRgnInternal(
        struct _POINTL *a1,
        int *a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  unsigned __int64 v5; // rbx
  struct OBJECT *v11[2]; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v13; // [rsp+50h] [rbp-39h]
  _QWORD v14[4]; // [rsp+98h] [rbp+Fh] BYREF
  int v15; // [rsp+B8h] [rbp+2Fh]

  v5 = 0LL;
  if ( a4 - 1 <= 1 )
  {
    PATHMEMOBJ::PATHMEMOBJ((PATHMEMOBJ *)v12);
    if ( v13 )
    {
      if ( (unsigned int)bPolyPolygon((EPATHOBJ *)v12, (struct EXFORMOBJR *)&off_140253450, a1, a2, a3, a5) )
      {
        v11[0] = 0LL;
        RGNMEMOBJ::vCreate((RGNMEMOBJ *)v11, (struct EPATHOBJ *)v12, a4, 0LL);
        if ( v11[0] )
        {
          v5 = RGNOBJ::hrgnAssociate(v11);
          if ( !v5 )
          {
            RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)v11);
          }
        }
      }
    }
    EPATHOBJ::vUnlock((EPATHOBJ *)v12);
    if ( v15 )
    {
      PopThreadGuardedObject(v14);
    }
  }
  return v5;
}
