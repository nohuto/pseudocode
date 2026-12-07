/*
 * XREFs of ?EmitSetProperties@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CPropertySetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ??$EmitSetProperty@UPropertySetBooleanValue@@_N@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetColorValue@@U_D3DCOLORVALUE@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetMatrix3x2Value@@UD2D_MATRIX_3X2_F@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetMatrix4x4Value@@UD2DMatrix@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetQuaternionValue@@UD2DQuaternion@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetScalarValue@@M@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetVector2Value@@UD2DVector2@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetVector3Value@@UD2DVector3@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetVector4Value@@UD2DVector4@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 */

char __fastcall DirectComposition::CPropertySetMarshaler::EmitSetProperties(
        DirectComposition::CPropertySetMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v4; // r8
  __int64 i; // rdi
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // ecx
  char v9; // al
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx

  v4 = 1;
  if ( (*((_DWORD *)this + 4) & 0x80u) != 0 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= *((_DWORD *)this + 20) )
      {
        *((_DWORD *)this + 4) &= ~0x80u;
        return v4;
      }
      v6 = *((_QWORD *)this + 9);
      if ( (*(_DWORD *)(v6 + 8 * i + 4) & 0xE0000000) != 0 )
      {
        break;
      }
LABEL_10:
      ;
    }
    v7 = *(_DWORD *)(v6 + 8 * i) - 17;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v11 = v8 - 17;
        if ( v11 )
        {
          v12 = v11 - 17;
          if ( v12 )
          {
            v13 = v12 - 17;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                v15 = v14 - 1;
                if ( v15 )
                {
                  v16 = v15 - 33;
                  if ( v16 )
                  {
                    if ( v16 != 161 )
                    {
LABEL_9:
                      if ( !v4 )
                      {
                        return v4;
                      }
                      goto LABEL_10;
                    }
                    v9 = DirectComposition::CPropertySetMarshaler::EmitSetProperty<PropertySetMatrix4x4Value,D2DMatrix>(
                           (__int64)this,
                           a2,
                           i);
                  }
                  else
                  {
                    v9 = DirectComposition::CPropertySetMarshaler::EmitSetProperty<PropertySetMatrix3x2Value,D2D_MATRIX_3X2_F>(
                           (__int64)this,
                           a2,
                           i);
                  }
                }
                else
                {
                  v9 = DirectComposition::CPropertySetMarshaler::EmitSetProperty<PropertySetQuaternionValue,D2DQuaternion>(
                         (__int64)this,
                         (struct DirectComposition::CBatch ***)a2,
                         i);
                }
              }
              else
              {
                v9 = DirectComposition::CPropertySetMarshaler::EmitSetProperty<PropertySetColorValue,_D3DCOLORVALUE>(
                       (__int64)this,
                       a2,
                       i);
              }
            }
            else
            {
              v9 = DirectComposition::CPropertySetMarshaler::EmitSetProperty<PropertySetVector4Value,D2DVector4>(
                     (__int64)this,
                     a2,
                     i);
            }
          }
          else
          {
            v9 = DirectComposition::CPropertySetMarshaler::EmitSetProperty<PropertySetVector3Value,D2DVector3>(
                   (__int64)this,
                   a2,
                   i);
          }
        }
        else
        {
          v9 = DirectComposition::CPropertySetMarshaler::EmitSetProperty<PropertySetVector2Value,D2DVector2>(
                 (__int64)this,
                 a2,
                 i);
        }
      }
      else
      {
        v9 = DirectComposition::CPropertySetMarshaler::EmitSetProperty<PropertySetScalarValue,float>(
               (__int64)this,
               a2,
               i,
               (unsigned int)i);
      }
    }
    else
    {
      v9 = DirectComposition::CPropertySetMarshaler::EmitSetProperty<PropertySetBooleanValue,bool>((__int64)this, a2, i);
    }
    v4 = v9;
    goto LABEL_9;
  }
  return v4;
}
