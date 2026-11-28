/*
 * XREFs of ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180131C8C
 * Callers:
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x180062230 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800AD030 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180131BA0 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
 *     ?ResizeByDelta@CDUISizerElement@@QEAAJH@Z @ 0x180590510 (-ResizeByDelta@CDUISizerElement@@QEAAJH@Z.c)
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18005EF9C (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1800ADDD0 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18017DDA0 (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18018C26C (-_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18019B958 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetFramePersistType@CDUISizerElement@@QEAAHXZ @ 0x1802280C4 (-GetFramePersistType@CDUISizerElement@@QEAAHXZ.c)
 *     ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z @ 0x180596444 (-WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUISizerElement::SaveToStream(CDUISizerElement *this)
{
  int PersistStream; // ebx
  IPropertyBag *v4; // rcx
  int *v5; // r15
  int *v6; // r12
  int *v7; // r14
  int LogicalContainerSize; // esi
  int *v9; // rax
  unsigned int FramePersistType; // eax
  INT v11; // [rsp+30h] [rbp-10h] BYREF
  struct IStream *v12; // [rsp+38h] [rbp-8h] BYREF
  BOOL value; // [rsp+80h] [rbp+40h] BYREF
  int v14; // [rsp+88h] [rbp+48h] BYREF
  int v15; // [rsp+90h] [rbp+50h] BYREF
  int v16; // [rsp+98h] [rbp+58h] BYREF

  PersistStream = 0;
  if ( *((_DWORD *)this + 73) != 1 )
  {
    if ( *((_DWORD *)this + 71) )
    {
      v4 = (IPropertyBag *)*((_QWORD *)this + 30);
      if ( v4 )
      {
        value = 0;
        if ( PSPropertyBag_ReadBOOL(v4, (LPCWSTR)this + 948, &value) >= 0 )
        {
          if ( value )
          {
            v11 = 0;
            v14 = 0;
            v15 = 0;
            v5 = 0LL;
            v16 = 0;
            v6 = 0LL;
            v7 = 0LL;
            PersistStream = CDUISizerElement::_ReadSizeFromPropBag(this, &v11);
            if ( PersistStream >= 0 )
            {
              LogicalContainerSize = CDUISizerElement::_ReadVisibleFromPropBag(this, &v14);
              if ( LogicalContainerSize >= 0 )
              {
                v5 = &v14;
                LogicalContainerSize = CDUISizerElement::_ReadMaxxedOutFromPropBag(this, &v15);
                if ( LogicalContainerSize >= 0 )
                {
                  v6 = &v15;
                  LogicalContainerSize = CDUISizerElement::_GetLogicalContainerSize((DirectUI::Element **)this, &v16);
                  v9 = &v16;
                  if ( LogicalContainerSize < 0 )
                    v9 = 0LL;
                  v7 = v9;
                }
              }
              v12 = 0LL;
              FramePersistType = CDUISizerElement::GetFramePersistType(this);
              PersistStream = CElementWithSite::GetPersistStream((IUnknown **)this, FramePersistType, 1, &v12);
              if ( PersistStream >= 0 )
              {
                PersistStream = WriteSizerValuesToStream(v12, &v11, v5, v6, v7);
                if ( PersistStream >= 0 && LogicalContainerSize >= 0 )
                  *((_DWORD *)this + 71) = 0;
                ((void (__fastcall *)(struct IStream *))v12->lpVtbl->Release)(v12);
                if ( PersistStream >= 0 && LogicalContainerSize < 0 )
                  return (unsigned int)LogicalContainerSize;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)PersistStream;
}
