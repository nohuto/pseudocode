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
        __int64 a3,
        __int64 a4,
        int a5)
{
  unsigned __int64 v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // esi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  struct OBJECT *v14[2]; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v16; // [rsp+50h] [rbp-39h]
  _QWORD v17[4]; // [rsp+98h] [rbp+Fh] BYREF
  int v18; // [rsp+B8h] [rbp+2Fh]

  v5 = 0LL;
  v6 = a4;
  v7 = a3;
  if ( (unsigned int)(a4 - 1) <= 1 )
  {
    PATHMEMOBJ::PATHMEMOBJ((PATHMEMOBJ *)v15, (__int64)a2, a3, a4);
    if ( v16 )
    {
      if ( (unsigned int)bPolyPolygon((EPATHOBJ *)v15, (struct EXFORMOBJR *)&off_140254310, a1, a2, v7, a5) )
      {
        v14[0] = 0LL;
        RGNMEMOBJ::vCreate((RGNMEMOBJ *)v14, (struct EPATHOBJ *)v15, v6, 0LL);
        if ( v14[0] )
        {
          v5 = RGNOBJ::hrgnAssociate(v14);
          if ( !v5 )
          {
            RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)v14);
          }
        }
      }
    }
    EPATHOBJ::vUnlock((EPATHOBJ *)v15, v10, v11, v12);
    if ( v18 )
    {
      PopThreadGuardedObject(v17);
    }
  }
  return v5;
}
