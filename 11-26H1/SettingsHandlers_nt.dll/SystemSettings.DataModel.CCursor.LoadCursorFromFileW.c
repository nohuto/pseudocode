/*
 * XREFs of ?LoadCursorFromFileW@CCursor@DataModel@SystemSettings@@AEBAPEAUHICON__@@PEBG@Z
 * Callers:
 *     ?OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?IsSystemScheme@CMouseCursorHelper@DataModel@SystemSettings@@QEBA_NXZ
 */

HANDLE __fastcall SystemSettings::DataModel::CCursor::LoadCursorFromFileW(
        SystemSettings::DataModel::CCursor *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::CMouseCursorHelper *v2; // rcx
  int v4; // eax
  UINT fuLoad; // edi
  int cy; // ebx

  v2 = (SystemSettings::DataModel::CMouseCursorHelper *)*((unsigned int *)this + 54);
  v4 = dword_1803A31C8;
  fuLoad = 16;
  cy = 256;
  if ( !_bittest(&v4, (unsigned int)v2) && SystemSettings::DataModel::CMouseCursorHelper::IsSystemScheme(v2) )
  {
    cy = 0;
    fuLoad = 80;
  }
  return LoadImageW(0LL, a2, 2u, cy, cy, fuLoad);
}
