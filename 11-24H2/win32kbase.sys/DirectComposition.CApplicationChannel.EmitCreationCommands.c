/*
 * XREFs of ?EmitCreationCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@PEAPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 * Callees:
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCManipulationTransformMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCVisualMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@CResourceMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     _guard_dispatch_icall
 */

bool __fastcall DirectComposition::CApplicationChannel::EmitCreationCommands(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CBatch ***a2,
        struct DirectComposition::CResourceMarshaler **a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v7)(__int64, struct DirectComposition::CBatch ***); // rax
  char v8; // al
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 i; // rax
  __int64 v12; // rcx

  v3 = (__int64)*a3;
  if ( *a3 )
  {
    do
    {
      v7 = *(__int64 (__fastcall **)(__int64, struct DirectComposition::CBatch ***))(*(_QWORD *)v3 + 48LL);
      if ( (char *)v7 == (char *)DirectComposition::CResourceMarshaler::EmitCreationCommand )
      {
        v8 = DirectComposition::CResourceMarshaler::EmitCreationCommand((DirectComposition::CResourceMarshaler *)v3, a2);
      }
      else if ( (char *)v7 == (char *)DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::EmitCreationCommand )
      {
        v8 = DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::EmitCreationCommand(
               v3,
               (struct DirectComposition::CBatch **)a2);
      }
      else if ( (char *)v7 == (char *)DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::EmitCreationCommand )
      {
        v8 = DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::EmitCreationCommand(
               v3,
               (struct DirectComposition::CBatch **)a2);
      }
      else
      {
        v8 = v7(v3, a2);
      }
      if ( !v8 )
      {
        break;
      }
      *(_DWORD *)(v3 + 16) |= 1u;
      v9 = *(_QWORD *)(v3 + 8);
      if ( (*(_DWORD *)(v3 + 16) & 2) != 0 )
      {
        v10 = *(_DWORD *)(v3 + 36);
        for ( i = v10; (unsigned int)i < 0xBE; LODWORD(i) = dword_140280DA0[i] )
        {
          if ( (_DWORD)i == 156 )
          {
            v12 = 472LL;
            goto LABEL_14;
          }
        }
        while ( 1 )
        {
          if ( v10 >= 0xBE )
          {
            v12 = 456LL;
            goto LABEL_14;
          }
          if ( v10 == 28 )
          {
            break;
          }
          v10 = dword_140280DA0[v10];
        }
        v12 = 488LL;
LABEL_14:
        *(_QWORD *)(v3 + 8) = *(_QWORD *)((char *)this + v12);
        *(_QWORD *)((char *)this + v12) = v3;
      }
      else
      {
        *(_QWORD *)(v3 + 8) = 0LL;
      }
      v3 = v9;
    }
    while ( v9 );
  }
  *a3 = (struct DirectComposition::CResourceMarshaler *)v3;
  return v3 == 0;
}
