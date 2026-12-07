/*
 * XREFs of ?DoHitTest@CContainerVisual@@UEAA_NAEBUtagPOINT@@PEAPEAVCVisual@@PEAI@Z
 * Callers:
 *     ?DoHitTest@CContainerVisual@@UEAA_NAEBUtagPOINT@@PEAPEAVCVisual@@PEAI@Z
 *     ?DoHitTest@CTopLevelWindow@@UEAA_NAEBUtagPOINT@@PEAPEAVCVisual@@PEAI@Z
 * Callees:
 *     ?DoHitTest@CContainerVisual@@UEAA_NAEBUtagPOINT@@PEAPEAVCVisual@@PEAI@Z
 *     ?DoHitTest@CVisual@@UEAA_NAEBUtagPOINT@@PEAPEAV1@PEAI@Z
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?TransformFromParent@CVisual@@QEAA_NAEBUtagPOINT@@PEAU2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CContainerVisual::DoHitTest(
        CContainerVisual *this,
        const struct tagPOINT *a2,
        struct CVisual **a3,
        unsigned int *a4)
{
  struct CVisual *v4; // rdi
  unsigned int *v5; // rsi
  struct CVisual **v6; // r14
  char v8; // r13
  char v9; // si
  unsigned int v10; // ebp
  __int64 v11; // r14
  CContainerVisual *v12; // r12
  bool (__fastcall *v13)(CContainerVisual *__hidden, const struct tagPOINT *, struct CVisual **, unsigned int *); // rax
  unsigned int v15; // eax
  unsigned int v17; // [rsp+30h] [rbp-68h] BYREF
  struct CVisual *v18; // [rsp+38h] [rbp-60h] BYREF
  struct tagPOINT v19; // [rsp+40h] [rbp-58h] BYREF
  __int64 v20; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-44h]
  char v22; // [rsp+58h] [rbp-40h]
  char v23; // [rsp+59h] [rbp-3Fh]

  v4 = 0LL;
  v5 = a4;
  v6 = a3;
  v18 = 0LL;
  v17 = 0;
  if ( *((_QWORD *)this + 3) && ((*((_BYTE *)this + 36) & 4) == 0 || *((_DWORD *)this + 32) == -1) )
  {
    goto LABEL_16;
  }
  VisualCollection::GetIterator((__int64)this + 144, (__int64)&v20);
  v8 = v23;
  v9 = v22;
  v10 = v21;
  v11 = v20;
  while ( 1 )
  {
    if ( !v9 )
    {
      v10 = *(_DWORD *)(v11 + 32);
      v9 = 1;
LABEL_7:
      --v10;
      goto LABEL_8;
    }
    if ( !v8 )
    {
      goto LABEL_7;
    }
LABEL_8:
    if ( v10 == -1 || v8 )
    {
      break;
    }
    v12 = *(CContainerVisual **)(*(_QWORD *)(v11 + 8) + 8LL * v10);
    v19 = 0LL;
    if ( CVisual::TransformFromParent(v12, a2, &v19) )
    {
      v13 = *(bool (__fastcall **)(CContainerVisual *__hidden, const struct tagPOINT *, struct CVisual **, unsigned int *))(*(_QWORD *)v12 + 120LL);
      if ( v13 == CContainerVisual::DoHitTest
         ? CContainerVisual::DoHitTest(v12, &v19, &v18, &v17)
         : v13(v12, &v19, &v18, &v17) )
      {
        break;
      }
    }
  }
  v4 = v18;
  v5 = a4;
  v6 = a3;
  if ( !v18 )
  {
    CVisual::DoHitTest(this, a2, &v18, &v17);
    v4 = v18;
  }
LABEL_16:
  v15 = v17;
  *v6 = v4;
  *v5 = v15;
  return v4 != 0LL;
}
