/*
 * XREFs of ?get_Id@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::get_Id(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  HSTRING v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v3 = Windows::Internal::String::Initialize(&v5, L"SlideshowFolder", 0xFu);
  *a2 = v5;
  v5 = 0LL;
  Windows::Internal::String::~String(&v5);
  return v3;
}
