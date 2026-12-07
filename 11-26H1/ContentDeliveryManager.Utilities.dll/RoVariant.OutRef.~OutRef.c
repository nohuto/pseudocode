/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ
 * Callers:
 *     _CreativeFramework::Triggers::PropertySetHelperBase_&RuntimeClass_Windows_Foundation_Collections_PropertySet_::GetCompositeValue_::_1_::dtor$2
 *     _CreativeFramework::Triggers::PropertySetHelperBase_&RuntimeClass_Windows_Foundation_Collections_PropertySet_::SetCompositeValue_::_1_::dtor$2
 *     _Windows::Services::TargetedContent::Internal::EnumerateAllTriggersInContainer_::_1_::dtor$9
 * Callees:
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z
 *     ??1RoVariant@@QEAA@XZ
 */

void __fastcall RoVariant::OutRef::~OutRef(struct IInspectable **this)
{
  struct IInspectable *v1; // rsi
  struct IInspectableVtbl *v2; // rbx
  int v3; // edi
  struct IInspectableVtbl *lpVtbl; // rax
  struct IInspectableVtbl *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]

  v1 = *this;
  RoVariant::RoVariant((RoVariant *)&v5, this[1]);
  v2 = v5;
  v5 = 0LL;
  v3 = v6;
  v6 = 0;
  RoVariant::~RoVariant((RoVariant *)&v5);
  lpVtbl = v1->lpVtbl;
  v1->lpVtbl = v2;
  v5 = lpVtbl;
  LODWORD(lpVtbl) = v1[1].lpVtbl;
  LODWORD(v1[1].lpVtbl) = v3;
  v6 = (int)lpVtbl;
  RoVariant::~RoVariant((RoVariant *)&v5);
}
