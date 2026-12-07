/*
 * XREFs of ?ValidateAndTranslateRenderDataInstructionGenerated@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAJPEAXI@Z
 * Callers:
 *     ?ValidateAndTranslateHandles@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@QEAAJXZ
 * Callees:
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?TranslateMilCommandBatchHandle@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CMilCommandBatchParser::ValidateAndTranslateRenderDataInstructionGenerated(
        DirectComposition::CApplicationChannel **this,
        unsigned int *a2,
        int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // edi
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v11; // edx
  struct DirectComposition::CResourceMarshaler *v12; // rax
  char IsDerivedResourceType; // al
  __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // edx
  struct DirectComposition::CResourceMarshaler *v18; // rax
  __int64 v19; // r8
  int v20; // edx
  struct DirectComposition::CResourceMarshaler *v21; // rax
  char v22; // al
  __int64 v23; // r8
  int v24; // edx
  struct DirectComposition::CResourceMarshaler *v25; // rax
  bool v27; // zf
  bool v28; // zf
  int v29; // edx
  struct DirectComposition::CResourceMarshaler *v30; // rax
  unsigned int v31; // eax
  unsigned int v32; // eax
  int v33; // edx
  struct DirectComposition::CResourceMarshaler *v34; // rax
  __int64 v35; // r8
  int v36; // edx
  struct DirectComposition::CResourceMarshaler *v37; // rax
  int v38; // edx
  struct DirectComposition::CResourceMarshaler *v39; // rax
  unsigned int v40; // [rsp+48h] [rbp+10h] BYREF

  v3 = *a2;
  v4 = 0;
  v40 = 0;
  if ( v3 <= 0x1B7 )
  {
    if ( v3 == 439 )
    {
      if ( a3 != 28 )
      {
        return (unsigned int)-1073741811;
      }
      v24 = a2[1];
      if ( v24 )
      {
        v25 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(*this, v24);
        if ( !v25 )
        {
          return (unsigned int)-1073741811;
        }
        IsDerivedResourceType = DirectComposition::CResourceMarshaler::IsDerivedResourceType(
                                  *((_DWORD *)v25 + 9),
                                  93,
                                  v25);
        goto LABEL_28;
      }
      return v4;
    }
    v15 = v3 - 434;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( a3 != 16 )
        {
          return (unsigned int)-1073741811;
        }
        v17 = a2[1];
        if ( v17 )
        {
          v18 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(*this, v17);
          if ( v18 && DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v18 + 9), 93, v18) )
          {
            a2[1] = *(_DWORD *)(v19 + 32);
          }
          else
          {
            v4 = -1073741811;
          }
        }
        v20 = a2[2];
        if ( !v20 )
        {
          return v4;
        }
        v21 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(*this, v20);
        if ( !v21 )
        {
          return (unsigned int)-1073741811;
        }
        v22 = DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v21 + 9), 65, v21);
LABEL_22:
        if ( !v22 )
        {
          return (unsigned int)-1073741811;
        }
        a2[2] = *(_DWORD *)(v23 + 32);
        return v4;
      }
      v31 = v16 - 1;
      if ( !v31 )
      {
        if ( a3 == 32 )
        {
          DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
            this,
            a2 + 1,
            65,
            1,
            &v40);
          DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
            this,
            a2 + 2,
            25,
            1,
            &v40);
          DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
            this,
            a2 + 3,
            25,
            1,
            &v40);
          DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
            this,
            a2 + 4,
            60,
            1,
            &v40);
          DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
            this,
            a2 + 5,
            60,
            1,
            &v40);
          DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
            this,
            a2 + 6,
            60,
            1,
            &v40);
          return v40;
        }
        return (unsigned int)-1073741811;
      }
      v32 = v31 - 1;
      if ( v32 )
      {
        if ( a3 != 16 || v32 != 1 )
        {
          return (unsigned int)-1073741811;
        }
        v33 = a2[1];
        if ( v33 )
        {
          v34 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(*this, v33);
          if ( v34 && DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v34 + 9), 66, v34) )
          {
            a2[1] = *(_DWORD *)(v35 + 32);
          }
          else
          {
            v4 = -1073741811;
          }
        }
        v36 = a2[2];
        if ( !v36 )
        {
          return v4;
        }
        v37 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(*this, v36);
        if ( !v37 )
        {
          return (unsigned int)-1073741811;
        }
        v22 = DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v37 + 9), 83, v37);
        goto LABEL_22;
      }
      v27 = a3 == 28;
    }
    else
    {
      v27 = a3 == 16;
    }
LABEL_32:
    if ( !v27 )
    {
      return (unsigned int)-1073741811;
    }
    v29 = a2[1];
    if ( !v29 )
    {
      return v4;
    }
    v30 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(*this, v29);
    if ( !v30 )
    {
      return (unsigned int)-1073741811;
    }
    IsDerivedResourceType = DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v30 + 9), 83, v30);
    goto LABEL_28;
  }
  v7 = v3 - 440;
  if ( !v7 )
  {
    v28 = a3 == 40;
LABEL_35:
    if ( v28 )
    {
      return v4;
    }
    return (unsigned int)-1073741811;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v27 = a3 == 40;
    goto LABEL_32;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( a3 != 12 )
    {
      return (unsigned int)-1073741811;
    }
    v38 = a2[1];
    if ( !v38 )
    {
      return v4;
    }
    v39 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(*this, v38);
    if ( !v39 )
    {
      return (unsigned int)-1073741811;
    }
    IsDerivedResourceType = DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v39 + 9), 180, v39);
    goto LABEL_28;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v28 = a3 == 8;
    goto LABEL_35;
  }
  if ( a3 != 12 || v10 != 1 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = a2[1];
  if ( v11 )
  {
    v12 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(*this, v11);
    if ( !v12 )
    {
      return (unsigned int)-1073741811;
    }
    IsDerivedResourceType = DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v12 + 9), 170, v12);
LABEL_28:
    if ( IsDerivedResourceType )
    {
      a2[1] = *(_DWORD *)(v14 + 32);
      return v4;
    }
    return (unsigned int)-1073741811;
  }
  return v4;
}
