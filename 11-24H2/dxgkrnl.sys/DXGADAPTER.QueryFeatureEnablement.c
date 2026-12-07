/*
 * XREFs of ?QueryFeatureEnablement@DXGADAPTER@@AEAAXXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?IsFeatureEnabled@DXGADAPTER@@QEAA?AU_DXGK_ISFEATUREENABLED_RESULT@@W4_DXGK_FEATURE_ID@@@Z
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGADAPTER::QueryFeatureEnablement(DXGADAPTER *this)
{
  _DWORD *v2; // rax
  bool v3; // zf
  int v4; // eax
  _DWORD *v5; // rdx
  unsigned int *v6; // rdx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  int v9; // eax
  _DWORD *v10; // rdx
  unsigned int *v11; // rdx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  int v14; // eax
  _DWORD *v15; // rdx
  unsigned int *v16; // rdx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  int v19; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)((char *)this + 5074) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v19, 0);
  *(_DWORD *)((char *)this + 5078) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v19, 1u);
  *(_DWORD *)((char *)this + 5082) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v19, 4u);
  *(_DWORD *)((char *)this + 5086) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v19, 0x20u);
  v2 = DXGADAPTER::IsFeatureEnabled((__int64)this, &v19, 0x25u);
  v3 = (*((_BYTE *)this + 5076) & 1) == 0;
  *(_DWORD *)((char *)this + 5090) = *v2;
  if ( !v3 )
  {
    *(_DWORD *)((char *)this + 5094) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v19, 0x29u);
  }
  if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)((char *)this + 5098) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v19, 0x2Au);
  }
  v4 = *((unsigned __int16 *)this + 2538);
  if ( (v4 & 0x10) != 0 )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 382);
    if ( (*v5 & 0x20000) == 0 )
    {
      *v5 ^= (*v5 ^ (v4 << 17)) & 0x20000;
      v6 = (unsigned int *)*((_QWORD *)this + 382);
      v7 = *v6;
      if ( (*((_BYTE *)this + 5076) & 0x20) != 0 )
      {
        v8 = v7 & 0xFFFE7FFF | 0x8000;
      }
      else
      {
        v8 = v7 & 0xFFFE7FFF | 0x10000;
      }
      *v6 = v8;
    }
  }
  v9 = *((unsigned __int16 *)this + 2540);
  if ( (v9 & 0x10) != 0 )
  {
    v10 = (_DWORD *)*((_QWORD *)this + 382);
    if ( (*v10 & 0x100000) == 0 )
    {
      *v10 ^= (*v10 ^ (v9 << 20)) & 0x100000;
      v11 = (unsigned int *)*((_QWORD *)this + 382);
      v12 = *v11;
      if ( (*((_BYTE *)this + 5080) & 0x20) != 0 )
      {
        v13 = v12 & 0xFFF3FFFF | 0x40000;
      }
      else
      {
        v13 = v12 & 0xFFF3FFFF | 0x80000;
      }
      *v11 = v13;
    }
  }
  v14 = *((unsigned __int16 *)this + 2542);
  if ( (v14 & 0x10) != 0 )
  {
    v15 = (_DWORD *)*((_QWORD *)this + 382);
    if ( (*v15 & 0x8000000) == 0 )
    {
      *v15 ^= (*v15 ^ (v14 << 27)) & 0x8000000;
      v16 = (unsigned int *)*((_QWORD *)this + 382);
      v17 = *v16;
      if ( (*((_BYTE *)this + 5084) & 0x20) != 0 )
      {
        v18 = v17 & 0xF9FFFFFF | 0x2000000;
      }
      else
      {
        v18 = v17 & 0xF9FFFFFF | 0x4000000;
      }
      *v16 = v18;
    }
  }
}
