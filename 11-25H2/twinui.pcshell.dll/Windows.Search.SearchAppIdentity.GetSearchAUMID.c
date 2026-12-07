/*
 * XREFs of ?GetSearchAUMID@SearchAppIdentity@Search@Windows@@SAPEBGXZ
 * Callers:
 *     ?GetSearchAppAUMID@CUndockedSearchAppExperienceManagerConfig@@UEAA?AUhstring@winrt@@XZ
 * Callees:
 *     ?GetIdentityToUse@SearchAppIdentity@Search@Windows@@CA?AW4SearchAppIdentityToUse@123@XZ
 */

const unsigned __int16 *Windows::Search::SearchAppIdentity::GetSearchAUMID(void)
{
  int IdentityToUse; // eax

  IdentityToUse = Windows::Search::SearchAppIdentity::GetIdentityToUse();
  if ( !IdentityToUse )
  {
    return L"Microsoft.Windows.Search_cw5n1h2txyewy!CortanaUI";
  }
  if ( IdentityToUse == 1 )
  {
    return L"Microsoft.Search_8wekyb3d8bbwe!CortanaUI";
  }
  return L"Microsoft.Cortana_8wekyb3d8bbwe!CortanaUI";
}
