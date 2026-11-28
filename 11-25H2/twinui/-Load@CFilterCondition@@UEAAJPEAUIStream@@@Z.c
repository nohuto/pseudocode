/*
 * XREFs of ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x1802ADA60
 * Callers:
 *     <none>
 * Callees:
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x1802AB5C0 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x1802AD1A0 (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x1802AD214 (-IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AE6BC (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterCondition::Load(CFilterCondition *this, struct IStream *a2)
{
  int BSTR; // ebx
  _QWORD *v5; // rsi
  struct IStream *v6; // rcx
  const struct _GUID *const *v7; // rdx
  __int64 v8; // r8
  const struct _GUID *v9; // r9
  unsigned int v10; // esi
  const struct _GUID *v11; // rdx
  IStream *pstm; // [rsp+30h] [rbp-10h] BYREF
  struct IUnknown *v14; // [rsp+38h] [rbp-8h] BYREF
  void *pv; // [rsp+70h] [rbp+30h] BYREF
  void *ppv; // [rsp+80h] [rbp+40h] BYREF
  IStream *value; // [rsp+88h] [rbp+48h] BYREF

  BSTR = -2147418113;
  if ( !*((_QWORD *)this + 3) )
  {
    v5 = (_QWORD *)((char *)this + 64);
    if ( !*((_QWORD *)this + 8) )
    {
      ppv = 0LL;
      BSTR = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
      if ( BSTR >= 0 )
      {
        BSTR = IUnknown_LoadFromStream(a2, (struct IUnknown *)ppv);
        if ( BSTR >= 0 )
        {
          BSTR = PSPropertyBag_ReadBSTR((IPropertyBag *)ppv, L"Name", (BSTR *)this + 3);
          if ( BSTR >= 0 )
          {
            PSPropertyBag_ReadBSTR((IPropertyBag *)ppv, L"InFolder", (BSTR *)this + 4);
            BSTR = PSPropertyBag_ReadInt((IPropertyBag *)ppv, L"Type", (INT *)this + 15);
            if ( BSTR >= 0 )
            {
              BSTR = PSPropertyBag_ReadPropertyKey((IPropertyBag *)ppv, L"Key", (PROPERTYKEY *)this + 2);
              if ( BSTR >= 0 )
              {
                value = 0LL;
                BSTR = PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Condition", &value);
                if ( BSTR >= 0 )
                {
                  IStream_Reset(value);
                  v6 = value;
                  *v5 = 0LL;
                  pv = 0LL;
                  BSTR = IUnknown_LoadKnownImplFromStream(v6, v7, v8, v9, &pv);
                  if ( BSTR >= 0 )
                  {
                    BSTR = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))pv)(
                             pv,
                             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                             v5);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)pv + 16LL))(pv);
                  }
                  ((void (__fastcall *)(IStream *))value->Release)(value);
                }
                pstm = 0LL;
                if ( BSTR >= 0 && PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Filters", &pstm) >= 0 )
                {
                  LODWORD(pv) = 0;
                  v10 = 0;
                  for ( BSTR = IStream_Read(pstm, &pv, 4u); v10 < (unsigned int)pv; ++v10 )
                  {
                    if ( BSTR < 0 )
                      break;
                    v14 = 0LL;
                    BSTR = SHLoadFilterFromStream(pstm, v11, (void **)&v14);
                    if ( BSTR >= 0 )
                    {
                      BSTR = CFilterCondition::AddObject((HDPA *)this + 1, v14);
                      ((void (__fastcall *)(struct IUnknown *))v14->Release)(v14);
                    }
                  }
                  ((void (__fastcall *)(IStream *))pstm->Release)(pstm);
                }
              }
            }
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)BSTR;
}
